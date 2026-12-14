class Solution {
public:
    bool issafe(vector<vector<char>>& board,int row , int col, char& digit){
     for(int i=0;i<9;i++){
        if(board[row][i]== digit){
            return false;
        }
     }
     for(int i=0;i<9;i++){
        if(board[i][col]==digit){
         return false;
        }
     }
     int srow = (row/3)*3, scol=(col/3)*3;
     for(int i=srow;i<srow+3;i++){
        for(int j=scol;j<scol+3;j++){
            if(board[i][j]==digit){
                return false;
            }
        }
     }
     return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){
                    char digit = board[i][j];
                    board[i][j] ='.';
                    if(!issafe(board,i,j,digit)){
                        return false;
                    }
                    board[i][j]=digit;
                }
            }
        }
        return true;
    }
};
