import Cell from "./Cell";

function Board({ board, winningLine, onCellClick }) {
  return (
    <div className="board">
      {board.map((value, index) => (
        <Cell
          key={index}
          value={value}
          isWinning={winningLine.includes(index)}
          onClick={() => onCellClick(index)}
        />
      ))}
    </div>
  );
}

export default Board;