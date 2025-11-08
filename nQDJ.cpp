
#include <iostream>
#include <vector>
using namespace std;

bool isSafe(vector<vector<int>>& board, int row, int col, int N) {
    for (int i = 0; i < col; i++)
        if (board[row][i]) return false;

    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j]) return false;

    for (int i = row, j = col; i < N && j >= 0; i++, j--)
        if (board[i][j]) return false;

    return true;
}

bool solve(vector<vector<int>>& board, int col, int N) {
    if (col >= N) return true;

    for (int i = 0; i < N; i++) {
        if (isSafe(board, i, col, N)) {
            board[i][col] = 1;
            if (solve(board, col + 1, N)) return true;
            board[i][col] = 0;
        }
    }
    return false;
}

int main() {
    int N = 8;
    vector<vector<int>> board(N, vector<int>(N, 0));

    board[0][0] = 1;

    if (solve(board, 1, N)) {
        cout << "Final 8-Queens Matrix:\n";
        for (auto& row : board) {
            for (int cell : row)
                cout << cell << " ";
            cout << endl;
        }
    } else {
        cout << "Solution does not exist.";
    }
}
