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
