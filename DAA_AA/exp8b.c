#include <stdio.h>

int board[4][4] = {0}, N = 4;

int isSafe(int r, int c) {
    for (int i = 0; i < c; i++) if (board[r][i]) return 0;
    for (int i = r, j = c; i >= 0 && j >= 0; i--, j--) if (board[i][j]) return 0;
    for (int i = r, j = c; i < N && j >= 0; i++, j--) if (board[i][j]) return 0;
    return 1;
}

int solve(int col) {
    if (col == N) return 1;
    for (int i = 0; i < N; i++) {
        if (isSafe(i, col)) {
            board[i][col] = 1;
            if (solve(col + 1)) return 1;
            board[i][col] = 0; // Backtrack
        }
    }
    return 0;
}

int main() {
    solve(0);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) printf("%d ", board[i][j]);
        printf("\n");
    }
    
    return 0;
}
