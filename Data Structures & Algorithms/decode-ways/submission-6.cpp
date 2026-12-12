class Solution {
public:
    int numDecodings(string s) {
        int dp, dp1=1, dp2;
        for(int i = 0; i<s.size(); i++){
            dp = 0;
            if(s[i]!='0') dp += dp1;
            if(i!=0 && (s[i-1]=='1' || (s[i-1]=='2' && s[i]<='6'))) dp += dp2;
            dp2 = dp1;
            dp1 = dp;
        }
        return dp1;
    }
};
