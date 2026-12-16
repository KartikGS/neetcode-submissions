class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        if(accumulate(gas.begin(), gas.end(), 0)-accumulate(cost.begin(), cost.end(), 0)<0) return -1;
        int res = 0, left = 0;

        for(int i = 0; i<gas.size()-1; i++){
            left += gas[i]-cost[i];
            if(left<0){
                res=i+1;
                left = 0;
            }
        }

        return res;
    }
};
