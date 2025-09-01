#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>

using namespace std;

// The game board is a vector of 9 characters.
vector<char> board(9, ' ');

//Variables for score tracking
int Score_X = 0;
int Score_O = 0;


//Simulation of clearing console
void clear_screen() {
    for (int i = 0; i < 50; ++i) cout << "\n";
}

/*I tried this way but, i suppose, my system does not support it.
void clear_console() {
    #ifdef _WIN32
        system("cls"); 
    #else
        system("clear"); 
    #endif
}*/


//Display scores
void display_Scores(){
    cout << "Scores:" << endl;
    cout <<"Player X:" << Score_X << endl;
    cout <<"Player O:" << Score_O << endl;
    cout <<"________________________" << endl;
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

//Reseting the board 
void reset_board() {
    board = vector<char>(9, ' ');
}

//Main function
int main() {
    char play_again;

    do {
        char current_player = 'X';
        int position;
        bool game_over = false;

        reset_board();

        while (!game_over) {
            clear_screen();
            display_scores();     // Display current scores
            display_board();      // Show the game board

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

            // Check for win
            if (check_win(current_player)) {
                clear_screen();
                display_scores();
                display_board();
                cout << "Player " << current_player << " wins! Congratulations!" << endl;

                // Updating the score
                if (current_player == 'X') {
                    Score_X++;
                } else {
                    Score_O++;
                }
                    game_over = true;
            }
                
            // Check for draw
            else if (check_draw()) {
                clear_screen();
                display_scores();
                display_board();
                cout << "The game is a draw!" << endl;
                game_over = true;
            }
            else {
                // Switch player
                current_player = (current_player == 'X') ? 'O' : 'X';
            }
        }

        // Ask to play again
        cout << "Do you want to play again? (y/n): ";
        cin >> play_again;

    } while (play_again == 'y' || play_again == 'Y');

    cout << "Final Scores:" << endl;
    cout << "Player X: " << Score_X << endl;
    cout << "Player O: " << Score_O << endl;
    cout << "Thanks for playing!" << endl;

    return 0;
}

