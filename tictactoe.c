#include <stdio.h>

#define SIZE 3

void initBoard(char board[SIZE][SIZE]) {
    char start = '1';
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = start++;
        }
    }
}

void printBoard(char board[SIZE][SIZE]) {
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        printf(" ");
        for (int j = 0; j < SIZE; j++) {
            printf(" %c ", board[i][j]);
            if (j < SIZE - 1) printf("|");
        }
        printf("\n");
        if (i < SIZE - 1) {
            printf(" ---+---+---\n");
        }
    }
    printf("\n");
}

int checkWin(char board[SIZE][SIZE]) {
    // Check rows
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2]) {
            return 1;
        }
    }

    // Check columns
    for (int j = 0; j < SIZE; j++) {
        if (board[0][j] == board[1][j] &&
            board[1][j] == board[2][j]) {
            return 1;
        }
    }

    // Check diagonals
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2]) {
        return 1;
    }

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0]) {
        return 1;
    }

    return 0; // no winner
}

int isDraw(char board[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O') {
                return 0; // found an empty cell, not a draw
            }
        }
    }
    return 1; // no empty cells left
}

int main() {
    char board[SIZE][SIZE];
    char currentPlayer = 'X';
    int position;
    int row, col;
    int gameOver = 0;

    initBoard(board);

    printf("=== Tic Tac Toe ===\n");
    printf("Player 1: X\n");
    printf("Player 2: O\n");
    printf("Choose positions 1-9 as shown:\n");
    printBoard(board);

    while (!gameOver) {
        printf("Player %c, enter position (1-9): ", currentPlayer);
        if (scanf("%d", &position) != 1) {
            // Invalid input (non-number)
            printf("Invalid input. Please enter a number between 1 and 9.\n");
            // Clear input buffer
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        if (position < 1 || position > 9) {
            printf("Invalid position! Choose a number between 1 and 9.\n");
            continue;
        }

        // Convert position (1-9) to row and column
        position--; // make it 0-8
        row = position / SIZE;
        col = position % SIZE;

        // Check if the cell is already taken
        if (board[row][col] == 'X' || board[row][col] == 'O') {
            printf("Cell already taken! Choose another position.\n");
            continue;
        }

        // Make the move
        board[row][col] = currentPlayer;
        printBoard(board);

        // Check win
        if (checkWin(board)) {
            printf("Player %c wins! 🎉\n", currentPlayer);
            gameOver = 1;
        } else if (isDraw(board)) {
            printf("It's a draw! 🤝\n");
            gameOver = 1;
        } else {
            // Switch player
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}
