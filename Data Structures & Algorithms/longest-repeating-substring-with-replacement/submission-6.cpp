class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxFreq = 0, res = 1, l=0;
        vector<int> cnt(26);
        for(int r = 0; r<s.size(); r++){
            cnt[s[r]-'A']++;
            maxFreq = max(maxFreq, cnt[s[r]-'A']);
            while(r-l+1-maxFreq>k){
                cnt[s[l]-'A']--;
                l++;
            }
            res = max(res, r-l+1);
        }
        return res;
    }
};
