/*
 * Tic-Tac-Toe Game
 * Concepts: 2D arrays, functions, loops, conditionals, input validation
 */
#include <stdio.h>

#define SIZE 3

/* ---------- function prototypes ---------- */
void initializeBoard(char board[SIZE][SIZE]);
void displayBoard(const char board[SIZE][SIZE]);
void makeMove(char board[SIZE][SIZE], char player);
int  checkWin(const char board[SIZE][SIZE], char player);
int  checkDraw(const char board[SIZE][SIZE]);

void initializeBoard(char board[SIZE][SIZE])
{
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = ' ';
        }
    }
}

void displayBoard(const char board[SIZE][SIZE])
{
    printf("\n    1   2   3\n");
    printf("  +---+---+---+\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", i + 1);
        for (int j = 0; j < SIZE; j++) {
            printf("| %c ", board[i][j]);
        }
        printf("|\n");
        printf("  +---+---+---+\n");
    }
    printf("\n");
}

void makeMove(char board[SIZE][SIZE], char player)
{
    int row, col;
    while (1) {
        printf("Player %c, enter row and column (1-3): ", player);
        if (scanf("%d %d", &row, &col) != 2) {
            printf("Invalid input. Please enter two numbers.\n");
            while (getchar() != '\n'); /* clear input buffer */
            continue;
        }
        if (row < 1 || row > SIZE || col < 1 || col > SIZE) {
            printf("Out of range! Row and column must be between 1 and 3.\n");
        } else if (board[row - 1][col - 1] != ' ') {
            printf("Cell (%d, %d) is already occupied. Try again.\n", row, col);
        } else {
            board[row - 1][col - 1] = player;
            break;
        }
    }
}

int checkWin(const char board[SIZE][SIZE], char player)
{
    /* Check rows and columns */
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return 1;
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player)
            return 1;
    }
    /* Check main diagonal and anti-diagonal */
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return 1;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return 1;

    return 0;
}

int checkDraw(const char board[SIZE][SIZE])
{
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] == ' ')
                return 0;
        }
    }
    return 1;
}

int main(void)
{
    char board[SIZE][SIZE];
    char currentPlayer;
    char playAgain;

    do {
        initializeBoard(board);
        currentPlayer = 'X';
        printf("\n===== TIC-TAC-TOE GAME =====\n");

        while (1) {
            displayBoard(board);
            makeMove(board, currentPlayer);

            if (checkWin(board, currentPlayer)) {
                displayBoard(board);
                printf("Congratulations! Player %c wins!\n", currentPlayer);
                break;
            }
            if (checkDraw(board)) {
                displayBoard(board);
                printf("It's a draw!\n");
                break;
            }
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }

        printf("Do you want to play again? (y/n): ");
        scanf(" %c", &playAgain);
    } while (playAgain == 'y' || playAgain == 'Y');

    printf("Thank you for playing!\n");
    return 0;
}
