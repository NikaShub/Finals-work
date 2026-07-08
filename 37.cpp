class Solution {
public:
    bool boardIsFull(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') return false;
            }
        }
        return true;
    }

    bool checkCh(char ch, int i, int j, vector<vector<char>>& board) {
        for (int ii = 0; ii < 9; ii++) {
            if (board[ii][j] == ch) return false;
            if (board[i][ii] == ch) return false;
        }
        for (int ii = (i / 3) * 3; ii < (i / 3) * 3 + 3; ii++) {
            for (int jj = (j / 3) * 3; jj < (j / 3) * 3 + 3; jj++) {
                if (board[ii][jj] == ch) return false;
            }
        }
        return true;
    }

    bool recursion(vector<vector<char>>& board, int ci, int cj) {
        for (int i = ci; i < 9; i++) {
            for (int j = cj; j < 9; j++) {
                if (board[i][j] == '.') {
                    for (char ch = '1'; ch <= '9'; ch++) {
                        if (!checkCh(ch, i, j, board)) continue;
                        board[i][j] = ch;
                        if (recursion(board, ci, cj)) return true;
                        board[i][j] = '.';
                    }
                    return false;
                }
            }
        }
        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {
        recursion(board, 0, 0);
    }
};