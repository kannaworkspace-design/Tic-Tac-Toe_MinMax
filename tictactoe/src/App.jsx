import { useState, useEffect } from "react";
import Board from "./components/Board";
import Controls from "./components/Controls";
import { checkWinner, getBestMove } from "./utils/gameLogic";
import "./App.css";

function App() {
  const [board, setBoard] = useState(Array(9).fill(null));
  const [isPlayerTurn, setIsPlayerTurn] = useState(true);
  const [winningLine, setWinningLine] = useState([]);
  const [status, setStatus] = useState("Your turn");
  const [gameOver, setGameOver] = useState(false);

  const handleCellClick = (index) => {
    if (!isPlayerTurn || board[index] || gameOver) return;

    const newBoard = [...board];
    newBoard[index] = "X";
    setBoard(newBoard);

    const result = checkWinner(newBoard);
    if (result) {
      handleGameOver(result);
      return;
    }

    setIsPlayerTurn(false);
    setStatus("AI is thinking...");
  };

  useEffect(() => {
    if (!isPlayerTurn && !gameOver) {
      const timer = setTimeout(() => {
        const newBoard = [...board];
        const bestMove = getBestMove(newBoard);
        newBoard[bestMove] = "O";
        setBoard(newBoard);

        const result = checkWinner(newBoard);
        if (result) {
          handleGameOver(result);
          return;
        }

        setIsPlayerTurn(true);
        setStatus("Your turn");
      }, 400);

      return () => clearTimeout(timer);
    }
  }, [isPlayerTurn, gameOver]);

  const handleGameOver = (result) => {
    setWinningLine(result.line);
    setGameOver(true);
    if (result.winner === "X") setStatus("You won! 🎉");
    else if (result.winner === "O") setStatus("You lose! 🤖");
    else setStatus("It's a draw! 🤝");
  };

  const handleRestart = () => {
    setBoard(Array(9).fill(null));
    setIsPlayerTurn(true);
    setWinningLine([]);
    setStatus("Your turn");
    setGameOver(false);
  };

  return (
    <div className="app">
      <h1 className="title">Tic Tac Toe</h1>
      <p className="subtitle">You are X — Try to beat the AI!</p>

      <Board
        board={board}
        winningLine={winningLine}
        onCellClick={handleCellClick}
      />

      <Controls status={status} onRestart={handleRestart} />
    </div>
  );
}

export default App;