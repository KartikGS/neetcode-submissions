class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> freq;
        for(char c:t) freq[c]++;

        int l = 0, start = 0, minSize = INT_MAX, cnt = freq.size();

        for(int r = 0; r<s.size(); r++){
            char rc = s[r];
            if(!freq.count(rc)) continue;
            freq[rc]--;
            if(freq[rc]==0) cnt--;
            while(cnt==0){
                if(r-l+1<minSize){
                    minSize = r-l+1;
                    start = l;
                }
                char lc = s[l];
                l++;
                if(!freq.count(lc)) continue;
                if(freq[lc]==0) cnt++;
                freq[lc]++;
            }
        }
         
        return minSize==INT_MAX?"":s.substr(start, minSize);
    }
};
