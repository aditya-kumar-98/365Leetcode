class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0 ; i < 9 ; i++){
            for(int j = 0 ; j < 9 ; j++){
                if(board[i][j] == '.'){
                    continue;
                }
                char n = board[i][j];
                for(int k = 0 ; k < 9 ; k++){
                    if(k != j and n == board[i][k]){
                        return false;
                    }
                }
                for(int l = 0 ; l < 9 ; l++){
                    if(l != i and n == board[l][j]){
                        return false;
                    }
                }
                int row = (i/3)*3;
                int col = (j/3)*3;
                for(int r  = row ; r < row + 3 ; r++){
                    for(int c = col ; c < col + 3 ; c++){
                        if((r != i or c != j) and board[r][c] == n){
                            return false;
                        }
                    }
                }

            }
        }
        return true;
    }
};