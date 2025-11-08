#include <iostream>
#include <vector>
using namespace std;

bool safe(vector<vector<int>>& board, int row, int col, int N){
    for(int i=0;i<row;i++){
        if(board[i][col]) return false;
    }
    for(int i=row-1,j=col-1;i>=0 && j>=0;i--,j--){
        if(board[i][j]) return false;
    }
    for(int i=row-1,j=col+1;i>=0 && j<N;i--,j++){
        if(board[i][j]) return false;
    }
    return true;
}

bool solve(vector<vector<int>>& board,int row, int N ){
    if (row==N){
        return true;
    }
    for(int col=0;col<N;col++){
        if(board[row][col]==1){
            return solve(board,row+1,N);
        }
    }

    for(int col=0;col<N;col++){
        if(safe(board,row,col,N)){
            board[row][col]=1;
            if(solve(board,row+1,N)){
                return true;
            }
            board[row][col]=0;
        }
    }
    return false;
}

int main() {
    int N;
    cout << "Enter the size of the chessboard (N): ";
    cin >> N;

    vector<vector<int>> board(N, vector<int>(N, 0));

    int row, col;
    cout << "Enter the position of the first queen (row and column, 0-indexed): ";
    cin >> row >> col;

    board[row][col] = 1;

    if (solve(board, 0, N)) {
        cout << "\nFinal N-Queens Matrix:\n";
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++)
                cout << board[i][j] << " ";
            cout << endl;
        }
    } else {
        cout << "\nNo solution exists for this configuration.\n";
    }

    return 0;
}
