class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        // Row
        for (int row =0; row<9; row++) {
            unordered_set<char> rowSet;
            for (int i =0; i<9; i++) {
                if(board[row][i] == '.') continue;
                if(rowSet.count(board[row][i])) return false;
                rowSet.insert(board[row][i]);
            }
        }

        // Column
        for (int col =0; col < 9; col++) {
            unordered_set<char> colSet;
            for (int i =0; i<9; i++) {
                if(board[i][col] == '.') continue;
                if (colSet.count(board[i][col])) return false;
                colSet.insert(board[i][col]);
            }
        }

        // 3x3 Sub-Grid
        for (int square = 0; square < 9; square++) {
            unordered_set<char> threeGrid;
            for (int i = 0; i<3; i++) {
                for (int j = 0; j<3; j++) {
                    int row = (square / 3) * 3 + i;
                    int col = (square % 3) * 3 + j;
                    if(board[row][col] == '.') continue;
                    if (threeGrid.count(board[row][col])) return false;
                    threeGrid.insert(board[row][col]);
                }
            }
        }

        return true;
    }
};
