class Solution {
public:

    vector<vector<int>> memo;
    
    bool dfs(int i, int j, int m, int n, const string &s, const string &p){
        if(j==n) return i==m;
        
        if(memo[i][j]!=-1) return memo[i][j];
        
        bool match = i<m && (p[j]==s[i] || p[j]=='.');

        if(j+1<n && p[j+1]=='*'){
            memo[i][j] = dfs(i, j+2, m, n, s, p) || (match && dfs(i+1, j, m, n, s, p));
        } else {
            memo[i][j] = match && dfs(i+1, j+1, m, n, s, p);
        }

        return memo[i][j];
    }

    bool isMatch(string s, string p) {
        int m = s.size(), n = p.size();
        memo.resize(m+1, vector<int>(n+1, -1));
        return dfs(0, 0, m, n, s, p);
    }
};
