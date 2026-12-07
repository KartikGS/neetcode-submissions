class Solution {
   public:
    string minWindow(string s, string t) {
        unordered_map<char, int> target;
        unordered_map<char, int> freq;
        for (char c : t) {
            freq[c] = 0;
            target[c]++;
        }
        int l = 0, r = 0, cnt = target.size(), minSize = INT_MAX;
        int start =-1;
        while (r < s.size()) {
            char c = s[r];
            if (freq.count(c)) {
                freq[c]++;
                if (freq[c] == target[c]) cnt--;
            }
            while (cnt == 0) {
                char pc = s[l];
                l++;
                if (freq.count(pc)) {
                    freq[pc]--;
                    if (freq[pc] < target[pc]) cnt++;
                }
                // cout<<pc<<" "<<cnt<<"\n";
                if (r - l + 2 < minSize) {
                    start = l-1;
                    minSize = r - l + 2;
                }
            }
            r++;
        }
        return start==-1?"":s.substr(start, minSize);
    }
};

// Input: s = "OUZODYXAZV", t = "XYZ"
// x=1, y=1, z=0, cnt=1
