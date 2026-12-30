class Solution {
public:

    bool solve(vector<vector<char>>& board, string& word,
               int index, int row, int col) {

        if(index == word.size()) return true;

        if(row < 0 || row >= board.size()) return false;
        if(col < 0 || col >= board[row].size()) return false;

        char original = board[row][col];

        if(original != word[index]) return false;

        board[row][col] = '#';

        bool found =
            solve(board, word, index+1, row-1, col) ||
            solve(board, word, index+1, row+1, col) ||
            solve(board, word, index+1, row, col-1) ||
            solve(board, word, index+1, row, col+1);

        board[row][col] = original;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        for(int i = 0; i < board.size(); i++) {
            for(int j = 0; j < board[0].size(); j++) {

                if(solve(board, word, 0, i, j))
                    return true;

            }
        }

        return false;
    }
};