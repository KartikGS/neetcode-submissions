class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> tmp;
        dfs(0, s, res, tmp);
        return res;
    }

    void dfs(int i, const string& s, vector<vector<string>>& res, vector<string> tmp){
        if(i==s.size()){
            res.push_back(tmp);
            return;
        }
        for(int j = i; j<s.size();j++){
            string ss = s.substr(i, j-i+1);
            if(isPalindrome(ss)){
                tmp.push_back(ss);
                dfs(j+1, s, res, tmp);
                tmp.pop_back();
            }
        }
        return;
    }

    bool isPalindrome(const string& s){
        int n = s.size();
        for(int i = 0; i<n/2; i++){
            if(s[i] != s[n-1-i]) return false;
        }
        return true;
    }
};
//aaaa
//[a,a,a,a], [a,a,aa], [a,aa,a]
//[a,a,a,a], [aa,a,a], [aaa, a], [aaaa], 
//                [aa, aa]