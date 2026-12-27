class Solution {
    bool isValid(int row, int col, vector<vector<char>>& board){
        for(int i=0;i<9;i++){
            if(i != col && board[row][i] == board[row][col]) return false;
            if(i != row && board[i][col] == board[row][col]) return false;
            if(board[3*(row/3)+(i/3)][3*(col/3)+(i%3)] == board[row][col] && row != 3*(row/3)+(i/3) && col != 3*(col/3)+(i%3)) return false;
        }
        return true;
    }
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j] != '.')
                    if(!isValid(i, j, board)) return false;
            }
        }
        return true;
    }
};
