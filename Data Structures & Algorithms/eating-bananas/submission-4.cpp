class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int res = 0, l = 1, r = *max_element(piles.begin(), piles.end());
        while(l<=r){
            int m = l+(r-l)/2;
            long long t=0;
            for(int pile: piles){
                t+=(pile+m-1)/m;
            }
            if(t<=h){
                res = m;
                r = m-1;
            } else {
                l = m+1;
            }
        }
        return res;
    }
};
