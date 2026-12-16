class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> rows[9];  //an array of 9 rows sets
        unordered_set<char> cols[9];  // an array of 9 column sets
        unordered_set<char> boxes[3][3];  // 3x3 = 9 sets for 9 boxes

        for(int r=0; r<9; r++){
            for(int c=0; c<9; c++){
                char val = board[r][c];
                if(val=='.') continue;

                if(rows[r].count(val) || cols[c].count(val) || boxes[r/3][c/3].count(val)){
                    return false;
                }

                rows[r].insert(val);
                cols[c].insert(val);
                boxes[r/3][c/3].insert(val);
            }
        }
        return true;
    }
};