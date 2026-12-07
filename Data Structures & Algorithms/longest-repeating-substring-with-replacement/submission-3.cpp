class Solution {
   public:
    int characterReplacement(string s, int k) {
        vector<int> cnt(26);
        int res = INT_MIN, l = 0;
        for (int i = 0; i < s.size(); i++) {
            cnt[s[i]-'A']++;
            int maxFreq = *max_element(cnt.begin(), cnt.end());
            while (i - l + 1 - maxFreq > k) {
                cnt[s[l]-'A']--;
                l++;
                maxFreq = *max_element(cnt.begin(), cnt.end());
            }
            res = max(res, i - l + 1);
        }
        return res;
    }
};
