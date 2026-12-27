class Solution {
public:
    vector<vector<bool>> dp;
    vector<vector<string>> partition(string s) {
        int n = s.size();
        dp.assign(n, vector<bool>(n, false));
        for(int l = 1; l<=n; l++){
            for(int i = 0; i<=n-l; i++){
                dp[i][i+l-1] = s[i]==s[i+l-1] && (i+1>i+l-2 || dp[i+1][i+l-2]);
            }
        }
        vector<string> tmp;
        vector<vector<string>> res;
        dfs(0, s, tmp, res);
        return res;
    }

    void dfs(int i, const string& s, vector<string>& tmp, vector<vector<string>>& res){
        if(i==s.size()){
            res.push_back(tmp);
            return;
        }
        for(int j = i; j<s.size(); j++){
            if(!dp[i][j]) continue;
            tmp.push_back(s.substr(i, j-i+1));
            dfs(j+1, s, tmp, res);
            tmp.pop_back();
        }
        return;
    }
};
//n=3
//true true false
//false true false
//false false ture
//l1, 