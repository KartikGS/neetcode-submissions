class Solution {
public:
    
    vector<vector<int>> memo;

    bool isMatch(string s, string p) {
        int m = s.size(), n = p.size();
        memo.assign(m+1, vector<int>(n+1, -1));
        return dfs(0, 0, s, p, m, n);
    }

    bool dfs(int i, int j, const string& s, const string& p, int m, int n){
        if(j==n) return i==m;
        if(memo[i][j]!=-1) return memo[i][j];

        bool match = i<m && (s[i] == p[j] || p[j]=='.');

        if(j+1<n && p[j+1]=='*'){
            memo[i][j] = dfs(i, j+2, s, p, m, n) || (match && dfs(i+1, j, s, p, m, n));
        } else {
            memo[i][j] = match && dfs(i+1, j+1, s, p, m, n);
        }
        return memo[i][j];
    }
};
