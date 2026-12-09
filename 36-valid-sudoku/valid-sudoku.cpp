class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int r = 0;r < 9;r++){
            for(int c = 0;c < 9;c++){
                if(board[r][c] == '.') continue;

                char num = board[r][c];

                for(int j = 0;j < 9;j++){
                    if(j != c && board[r][j] == num)
                        return false;
                }

                for(int i = 0;i < 9;i++){
                    if(i != r && board[i][c] == num)
                        return false;
                }

                int startRow = (r/3) * 3;
                int startCol = (c/3) * 3;

                for(int i = startRow;i < startRow + 3;i++){
                    for(int j = startCol;j < startCol + 3;j++){
                        if((i != r || j != c) && board[i][j] == num)
                            return false;
                    }
                }
            }
        }
        return true;
    }
};