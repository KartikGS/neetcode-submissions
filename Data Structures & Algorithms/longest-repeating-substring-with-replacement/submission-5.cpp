class Solution {
public:
int characterReplacement(string s, int k) {
	vector<int> freq(26);
	int l = 0, n = s.size(), res = 1, maxf = 0;
	for(int r = 0; r<n; r++){
		freq[s[r]-'A']++;
		maxf = max(freq[s[r]-'A'], maxf);
		while(r-l+1-maxf>k){
	freq[s[l]-'A']--;
l++;
}
res = max(res, r-l+1);
}
return res;
}
};
//AAABABB 1

