# Unbeatable Tic-Tac-Toe AI using Minimax

A Tic-Tac-Toe app where you play against an AI opponent that never loses.

The AI is built on the Minimax algorithm which I first implemented in C++ from scratch before building this React version.

Live Demo — (your vercel link here)

C++ Core Logic — (your github link for the cpp file here)


## How the AI works

The AI uses the Minimax algorithm to find the best possible move at every turn.

When it's the AI's turn it looks at every empty cell on the board and simulates placing its move there. Then it thinks ahead — what will the player do next, what's the best response to that, and so on — all the way until the game ends. It scores each outcome, win is +10, loss is -10, draw is 0, and picks the move with the highest score.

This means the AI never makes a mistake. The best you can do against it is a draw.


## Why I built the C++ version first

Before building the UI I wanted to make sure I actually understood the algorithm. So I wrote the full game in C++ first — the Minimax logic, win detection, player vs AI loop, everything. Once that worked I translated the logic to JavaScript and built the React frontend around it.

The C++ implementation is linked above if you want to see the raw algorithm without any UI code around it.


## What it does

- You play as X, AI plays as O
- AI responds after a short delay so it feels natural
- Winning cells are highlighted when the game ends
- Shows game status at every step — your turn, AI thinking, win, lose or draw
- New Game button to restart anytime


## Tech used

- React
- Vite
- CSS

