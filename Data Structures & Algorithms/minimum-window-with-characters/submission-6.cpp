class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char, int> freq;
        for(char c:t) freq[c]++;
        
        int n = s.size(), l=0, minSize=INT_MAX, idx=0, need = freq.size();

        for(int r=0; r<n; r++){
            char c = s[r];
            if(freq.count(c)){
                freq[c]--;
                if(freq[c]==0) need--;
            }
            while(need==0){
                if(r-l+1<minSize){
                    minSize = r-l+1;
                    idx = l;
                }
                char cl = s[l];
                if(freq.count(cl)){
                    freq[cl]++;
                    if(freq[cl]>0) need++;
                }
                l++;
            }
        }

        return minSize==INT_MAX?"":s.substr(idx, minSize);
    }
};
