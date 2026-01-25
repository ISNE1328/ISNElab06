#include <iostream>
using namespace std;

const int ROWS = 6;
const int COLS = 7;

void initBoard(char board[ROWS][COLS]) {
    for (int r = 0; r < ROWS; r++)
        for (int c = 0; c < COLS; c++)
            board[r][c] = '.';
}

void displayBoard(char board[ROWS][COLS]) {
    cout << "\n";
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            cout << board[r][c] << " ";
        }
        cout << endl;
    }
    cout << "1 2 3 4 5 6 7\n\n";
}

bool dropPiece(char board[ROWS][COLS], int col, char player) {
    for (int r = ROWS - 1; r >= 0; r--) {
        if (board[r][col] == '.') {
            board[r][col] = player;
            return true;
        }
    }
    return false;
}

bool checkWin(char board[ROWS][COLS], char player) {

    for (int r = 0; r < ROWS; r++)
        for (int c = 0; c < COLS - 3; c++)
            if (board[r][c] == player &&
                board[r][c + 1] == player &&
                board[r][c + 2] == player &&
                board[r][c + 3] == player)
                return true;

    for (int c = 0; c < COLS; c++)
        for (int r = 0; r < ROWS - 3; r++)
            if (board[r][c] == player &&
                board[r + 1][c] == player &&
                board[r + 2][c] == player &&
                board[r + 3][c] == player)
                return true;


    for (int r = 0; r < ROWS - 3; r++)
        for (int c = 0; c < COLS - 3; c++)
            if (board[r][c] == player &&
                board[r + 1][c + 1] == player &&
                board[r + 2][c + 2] == player &&
                board[r + 3][c + 3] == player)
                return true;

  
    for (int r = 3; r < ROWS; r++)
        for (int c = 0; c < COLS - 3; c++)
            if (board[r][c] == player &&
                board[r - 1][c + 1] == player &&
                board[r - 2][c + 2] == player &&
                board[r - 3][c + 3] == player)
                return true;

    return false;
}

int main() {
    char board[ROWS][COLS];
    initBoard(board);

    char currentPlayer = 'X';
    int column;

    while (true) {
        displayBoard(board);
        cout << "Player " << currentPlayer << ", choose a column (1-7): ";
        cin >> column;

        column--;

        if (column < 0 || column >= COLS || !dropPiece(board, column, currentPlayer)) {
            cout << "Invalid move. Try again.\n";
            continue;
        }

        if (checkWin(board, currentPlayer)) {
            displayBoard(board);
            cout << "Player " << currentPlayer << " wins!" << endl;
            break;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    return 0;
}
