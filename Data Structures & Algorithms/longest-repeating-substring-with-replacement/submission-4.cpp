class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxf = 0, res = 0, l = 0;
        vector<int> cnt(26);
        for(int r = 0; r<s.size(); r++){
            cnt[s[r]-'A']++;
            maxf = max(maxf,cnt[s[r]-'A']);
            while(r-l+1-maxf>k){
                cnt[s[l]-'A']--;
                l++;
            }
            res = max(res, r-l+1);
        }
        return res;
    }
};
