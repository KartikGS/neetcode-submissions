class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<int> dp(amount+1, 0);
        dp[0] = 1;
        for(int j=coins.size()-1; j>=0; j--){
            for(int a = 1; a<=amount; a++){
                if(coins[j]>a) continue;
                dp[a] += dp[a-coins[j]];
            }
        }
        return dp[amount];
    }
};
//1 1 2 3 4