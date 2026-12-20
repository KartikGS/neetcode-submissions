class Solution {
public:
    vector<vector<int>> memo;
    int change(int amount, vector<int>& coins) {
        memo.assign(amount+1, vector<int>(coins.size()+1, -1));
        return dfs(0, 0, amount, coins);
    }
    int dfs(int cur, int idx, int amount, const vector<int>& coins){
        if(cur == amount) return 1;
        if(cur >= amount) return 0;
        if(memo[cur][idx]!=-1) return memo[cur][idx];
        int res = 0;
        for(int i = idx; i<coins.size(); i++){
            res += dfs(cur+coins[i], i, amount, coins);
        }
        memo[cur][idx] = res;
        return res;
    }
};
//3
//3-1 = 2 = 2 ways (1,1) (2) (1,1,1) (2,1)
//3-2 = 1 = 1 ways (1) (1,2)