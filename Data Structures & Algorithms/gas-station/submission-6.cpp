class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        if(accumulate(gas.begin(), gas.end(), 0)-accumulate(cost.begin(), cost.end(), 0)<0) return -1;
        int total=0;
        int res = 0;
        for(int i = 0; i<gas.size(); i++){
            total+=(gas[i]-cost[i]);
            if(total<0){
                total = 0;
                res = i+1;
            }
        }
        return res;
    }
};

//gas = [1,2,3,4], cost = [2,2,4,1]
//-1, 0, -1, 3