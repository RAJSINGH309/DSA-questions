#include<iostream>
#include<vector>
using namespace std;




bool isSafe(vector<vector<int> > board, int row, int col, int n){


    // horizontal check //
    for(int i= 0; i < n; i++){
        if(board[row][i] == 1){
            return false;
        }


        // vertical check //
         for(int j= 0; j < n; j++){
        if(board[j][col] == 1){
            return false;
        
        }}

        // upper diagonal check //

        for(int i = row, j = col; i >= 0 && j >= 0; i--, j--){
            if(board[i][j] == 1){
                return false;
            }
        }

        // upper anti diagonal check //

        for(int i = row, j = col; i >= 0 && j < n; i--, j++){
            if(board[i][j] == 1){
                return false;
            }
        }
    }
   

    return true;

}

void nQueens(vector<vector<int> >& board, int row, int n, vector<vector<vector<int>>>& ans){


     if (row == n) {
        ans.push_back(board);   // store the solution
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << board[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
        return; 
    }

    for(int j=0; j<n; j++){
        if(isSafe(board, row, j, n)){
            board[row][j] = 1;
            nQueens(board, row + 1, n, ans);
            board[row][j] = 0; // backtracking // remove the queen from the current position

        }
    }
}

int main(){
 int n = 4;
    vector<vector<int>> board(n, vector<int>(n, 0));

    vector<vector<vector<int>>> ans;

    nQueens(board, 0, n, ans);

    return 0;
}