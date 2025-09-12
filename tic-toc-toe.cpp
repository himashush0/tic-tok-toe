// Created by Himanashu kumar
#include <iostream>
#include <vector>
#include <string>

using namespace std;

// The game board is a vector of 9 characters.
vector<char> board(9, ' ');

// Variables for score tracking
int Score_X = 0;
int Score_O = 0;

// Function to display scores
void display_scores() {
    cout << "Scores:\n";
    cout << "Player X: " << Score_X << "\n";
    cout << "Player O: " << Score_O << "\n";
    cout << "________________________\n";
}

// Function to display the board.
void display_board() {
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;
    cout << "\n";
}

// Function to check for a win.
bool check_win(char player) {
    // Check all rows, columns, and diagonals.
    return ((board[0] == player && board[1] == player && board[2] == player) ||
            (board[3] == player && board[4] == player && board[5] == player) ||
            (board[6] == player && board[7] == player && board[8] == player) ||
            (board[0] == player && board[3] == player && board[6] == player) ||
            (board[1] == player && board[4] == player && board[7] == player) ||
            (board[2] == player && board[5] == player && board[8] == player) ||
            (board[0] == player && board[4] == player && board[8] == player) ||
            (board[2] == player && board[4] == player && board[6] == player));
}

// Function to check for a draw.
bool check_draw() {
    for (char space : board) {
        if (space == ' ') {
            return false;
        }
    }
    return true;
}

// Main game function.
int main() {
    char current_player = 'X';
    int position;

    do {
        display_board();
        
        // Get player move and validate it.
        while (true) {
            cout << "Player " << current_player << ", enter a position (1-9): ";
            cin >> position;

            if (cin.fail() || position < 1 || position > 9 || board[position - 1] != ' ') {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid move. Please try again." << endl;
            } else {
                board[position - 1] = current_player;
                break;
            }
        }

        // Check for win or draw after the move.
        if (check_win(current_player)) {
            display_board();
            cout << "Player " << current_player << " wins! Congratulations!" << endl;
            break;
        }
        if (check_draw()) {
            display_board();
            cout << "The game is a draw!" << endl;
            break;
        }

        // Switch players.
        current_player = (current_player == 'X') ? 'O' : 'X';
    } while (true);

    char play_again;
    cout << "Do you want to play again? (y/n): ";
    cin >> play_again;
    
    if (play_again == 'y' || play_again == 'Y') {
        // Reset the board and restart.
        board = vector<char>(9, ' ');
        main(); // Restart the game.
    } else {
        cout << "Thanks for playing!" << endl;
    }
    
    return 0;
}

