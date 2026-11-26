class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // Check rows
        for (int i = 0; i < 9; i++) {
            bool b[10] = { false };
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int num = board[i][j] - '0';
                    if (b[num] == true) return false;
                    b[num] = true;
                }
            }
        }

        // Check columns
        for (int i = 0; i < 9; i++) {
            bool b[10] = { false };
            for (int j = 0; j < 9; j++) {
                if (board[j][i] != '.') {
                    int num = board[j][i] - '0';
                    if (b[num] == true) return false;
                    b[num] = true;
                }
            }
        }

        // Check 3x3 sub-boxes
        for (int block = 0; block < 9; block++) {
            bool b[10] = { false };
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    int row = 3 * (block / 3) + i;
                    int col = 3 * (block % 3) + j;
                    if (board[row][col] != '.') {
                        int num = board[row][col] - '0';
                        if (b[num] == true) return false;
                        b[num] = true;
                    }
                }
            }
        }

        return true;
    }
};