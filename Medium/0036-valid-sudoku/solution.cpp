
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        unordered_set<char> row, column, box3;

        // 1. Row validation
        for(int i = 0; i < 9; i++) {
            row.clear();

            for(int j = 0; j < 9; j++) {

                if(board[i][j] == '.') {
                    continue;
                }

                if(row.find(board[i][j]) != row.end()) {
                    return false;
                }

                row.insert(board[i][j]);
            }
        }

        // 2. Column validation
        for(int j = 0; j < 9; j++) {
            column.clear();

            for(int i = 0; i < 9; i++) {

                if(board[i][j] == '.') {
                    continue;
                }

                if(column.find(board[i][j]) != column.end()) {
                    return false;
                }

                column.insert(board[i][j]);
            }
        }

        // 3. 3x3 Box validation
        for(int i = 0; i < 9; i += 3) {
            for(int j = 0; j < 9; j += 3) {

                box3.clear();

                for(int r = i; r < i + 3; r++) {
                    for(int c = j; c < j + 3; c++) {

                        if(board[r][c] == '.') {
                            continue;
                        }

                        if(box3.find(board[r][c]) != box3.end()) {
                            return false;
                        }

                        box3.insert(board[r][c]);
                    }
                }
            }
        }

        return true;
    }
};
