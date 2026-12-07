class Solution {
public:
    bool isValid(vector<vector<char>>& board,
                 int stRow, int endRow,
                 int stCol, int endCol) {

        unordered_set<char> st;

        for(int i = stRow; i <= endRow; i++) {
            for(int j = stCol; j <= endCol; j++) {

                if(board[i][j] == '.') {
                    continue;
                }

                if(st.find(board[i][j]) != st.end()) {
                    return false;
                }

                st.insert(board[i][j]);
            }
        }

        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {

        // Check rows
        for(int row = 0; row < 9; row++) {
            unordered_set<char> st;

            for(int col = 0; col < 9; col++) {
                if(board[row][col] == '.') {
                    continue;
                }

                if(st.find(board[row][col]) != st.end()) {
                    return false;
                }

                st.insert(board[row][col]);
            }
        }

        // Check columns
        for(int col = 0; col < 9; col++) {
            unordered_set<char> st;

            for(int row = 0; row < 9; row++) {
                if(board[row][col] == '.') {
                    continue;
                }

                if(st.find(board[row][col]) != st.end()) {
                    return false;
                }

                st.insert(board[row][col]);
            }
        }

        // Check 3x3 boxes
        for(int stRow = 0; stRow < 9; stRow += 3) {
            int endRow = stRow + 2;

            for(int stCol = 0; stCol < 9; stCol += 3) {
                int endCol = stCol + 2;

                if(!isValid(board, stRow, endRow,
                            stCol, endCol)) {
                    return false;
                }
            }
        }

        return true;
    }
};