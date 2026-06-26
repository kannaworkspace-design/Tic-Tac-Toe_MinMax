# Unbeatable Tic-Tac-Toe AI using Minimax

A Tic-Tac-Toe app where you play against an AI opponent that never loses.

Built with React. The core Minimax algorithm is also implemented as a standalone C++ CLI tool in the `/cpp` folder.

🔗 Live Demo — https://tic-tac-toe-min-max-five.vercel.app/

---

## What makes this interesting

The AI uses the Minimax algorithm to pick the perfect move every single turn.

When it is the AI's turn it simulates every possible move on the board and thinks ahead — if I play here, what will the player do, what is my best response to that — all the way until the game ends. It scores each outcome, win is +10, loss is -10, draw is 0, and always picks the move with the highest score.

The result is an AI that never makes a mistake. The best you can do against it is a draw.

---

## Features

- You play as X, AI plays as O
- AI responds after a short delay so it feels natural not instant
- Winning cells highlight when the game ends
- Status updates every turn — your turn, AI thinking, win, lose or draw
- New Game button to restart anytime

---

## Tech

React, Vite, CSS

---

## C++ Version

The `/cpp` folder contains a full CLI implementation where you pick your sign and play against the Minimax AI in the terminal. This is where I first built and understood the algorithm before implementing the React version.
