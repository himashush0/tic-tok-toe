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

// Function to display the game board
void display_board() {
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << "\n\n";
}

// Function to check for a win
bool check_win(char player) {
    const int win_combinations[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // Rows
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // Columns
        {0, 4, 8}, {2, 4, 6}             // Diagonals
    };

    for (auto& combo : win_combinations) {
        if (board[combo[0]] == player &&
            board[combo[1]] == player &&
            board[combo[2]] == player) {
            return true;
        }
    }
    return false;
}


// Function to check for a draw
bool check_draw() {
    for (char cell : board) {
        if (cell == ' ') return false;
    }
    return true;
}

// Reset the board
void reset_board() {
    board = vector<char>(9, ' ');
}

// Main function
int main() {
    char play_again;

    do {
        char current_player = 'X';
        int position;
        bool game_over = false;

        reset_board();

        while (!game_over) {
            display_scores();
            display_board();

            // Get player move and validate it
            while (true) {
                cout << "Player " << current_player << ", enter a position (1-9): ";
                cin >> position;

                if (cin.fail() || position < 1 || position > 9 || board[position - 1] != ' ') {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid move. Please try again.\n";
                } else {
                    board[position - 1] = current_player;
                    break;
                }
            }
            
       // Check for win
            if (check_win(current_player)) {
                display_board();
                cout << "Player " << current_player << " wins! Congratulations!\n";

                // Update score
                if (current_player == 'X') {
                    Score_X++;
                } else {
                    Score_O++;
                }

                game_over = true;
            }
            // Check for draw
            else if (check_draw()) {
                display_board();
                cout << "The game is a draw!\n";
                game_over = true;
            }
            // Switch player
            else {
                current_player = (current_player == 'X') ? 'O' : 'X';
            }
        }
        
   // Ask to play again
        cout << "Do you want to play again? (y/n): ";
        cin >> play_again;

    } while (play_again == 'y' || play_again == 'Y');

    // Final output
    cout << "\nFinal Scores:\n";
    cout << "Player X: " << Score_X << "\n";
    cout << "Player O: " << Score_O << "\n";
    cout << "Thanks for playing!\n";

    return 0;
}


