class Solution {
public:
    int rows[9] = {}, cols[9] = {}, boxes[9] = {};
    vector<pair<int, int>> empty;

    void solveSudoku(vector<vector<char>>& board) {
        for(int i = 0; i<9; i++){
            for(int j = 0; j<9; j++){
                if(board[i][j]=='.'){
                    empty.push_back({i, j});
                } else {
                    int bit = 1<<(board[i][j]-'1');
                    rows[i] |= bit;
                    cols[j] |= bit;
                    boxes[(i/3)*3+(j/3)] |= bit;
                }
            }
        }
        dfs(0, board);
        return;
    }

    bool dfs(int i, vector<vector<char>>& board){
        if(i >= empty.size()) return true;

        int best = i, bestCnt = 10;
        for(int j = i; j<empty.size(); j++){
            auto [r,c] = empty[j];
            int bits = rows[r] | cols[c] | boxes[(r/3)*3+(c/3)];
            int cnt = 9-__builtin_popcount(bits);
            if(cnt<bestCnt){
                bestCnt = cnt;
                best = j;
                if(cnt<=1) break;
            }
        }
        swap(empty[i], empty[best]);
        auto [r,c] = empty[i]; 

        for(int d = 0; d<9; d++){
            int bit = 1<<d;
            if((rows[r] & bit) || (cols[c] & bit) || (boxes[(r/3)*3+(c/3)] & bit)) continue;
            rows[r] |= bit;
            cols[c] |= bit;
            boxes[(r/3)*3+(c/3)] |= bit;
            board[r][c] = '1'+d;
            if(dfs(i+1, board)) return true;
            rows[r] ^= bit;
            cols[c] ^= bit;
            boxes[(r/3)*3+(c/3)] ^= bit;
            board[r][c] = '.';
        }

        return false;
    }
};
