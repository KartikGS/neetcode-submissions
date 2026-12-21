class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<unsigned> dp(amount+1, 0);
        dp[0] = 1;
        for(int j=0; j<coins.size(); j++){
            for(int a = 1; a<=amount; a++){
                if(coins[j]>a) continue;
                dp[a] += dp[a-coins[j]];
            }
        }
        return dp[amount];
    }
};
//1 1 2 3 4