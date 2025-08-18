# tic-tok-toe
Simple Console Tic-Tac-Toe Game (C++).

This is a straightforward, two-player Tic-Tac-Toe game implemented in C++. It's a great beginner-friendly project that runs entirely in the console, demonstrating fundamental programming concepts such as functions, loops, conditional statements, and user input validation.

Features
Console-Based: The game runs directly in your terminal, requiring no graphical libraries.

Two-Player Mode: Play against a friend on the same computer.

Input Validation: The game checks for valid moves, preventing players from entering letters or choosing a spot that is already taken.

Win/Draw Detection: The code automatically detects when a player has won or if the game has ended in a draw.

Play Again: After a game ends, players can easily choose to start a new round.

Code Structure
The code is contained in a single file (main.cpp) and is organized into a few simple functions:

main(): The primary game loop that controls the flow of turns.

display_board(): Prints the current state of the Tic-Tac-Toe board.

check_win(char player): Checks for any winning condition (rows, columns, or diagonals).

check_draw(): Determines if the board is full, resulting in a draw.
