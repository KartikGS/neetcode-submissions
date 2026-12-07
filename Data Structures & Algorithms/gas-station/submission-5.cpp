class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tc = 0, tg = 0, n = gas.size();
        vector<int> diff(n);
        for(int i = 0; i<n; i++){
            tc+=cost[i];
            tg+=gas[i];
            diff[i] = gas[i]-cost[i];
        }
        if(tc>tg) return -1;
        int start = 0, sum = 0;
        for(int i = 0; i<n; i++){
            sum+=diff[i];
            if(sum<0){
                sum = 0;
                start = i+1;
            }
        }
        return start;
    }
};

//gas = [1,2,3,4], cost = [2,2,4,1]
//-1, 0, -1, 3