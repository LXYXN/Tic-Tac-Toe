# 🎮 Tic-Tac-Toe Console Game (C Language)

A classic two-player Tic-Tac-Toe game implemented as a console application using the C programming language.

## 🌟 Overview

* Tic-tac-toe is a two-player game played on a $3 \times 3$ grid.
* Players take turns placing marks (X or O) to achieve three in a row. 
* This is a console-based implementation using C.

## 💡 Project Structure and Logic

The game logic is managed by a $10$-element global char array named tile (indices $1$ to $9$ represent the board).

### Core Functions

* main(): Manages the primary game loop, handles player turns, and coordinates user input.
* grid(): Clears the console and displays the current state of the board.
* wincondition(): Checks the board after every move for a win (returns $1$), a draw (returns $0$), or if the game is still active (returns $-1$).

### Game Flow

The game runs in a do-while loop until wincondition() returns $1$ (winner) or $0$ (draw). It validates player input and updates the tile array with the respective marks ('X' or 'O').

## ✅ Conclusion and Future Scope

This project demonstrates core C programming concepts (arrays, functions, loops) through an engaging game.

Future extensions could include:
* Adding an AI opponent.
* Developing a graphical user interface (GUI).
* Implementing multiplayer support over a network.
