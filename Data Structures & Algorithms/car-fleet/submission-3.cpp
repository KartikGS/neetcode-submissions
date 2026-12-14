class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> val;
        int n = position.size();
        for(int i = 0; i<n; i++){
            val.emplace_back(position[i], speed[i]);
        }
        sort(val.begin(), val.end());
        int res = 0;
        double maxTime = -1;
        for(int i = n-1; i>=0; i--){
            double t = static_cast<double>(target-val[i].first)/val[i].second;
            if(t>maxTime){
                maxTime = t;
                res++;
            }
        }
        return res;
    }
};
