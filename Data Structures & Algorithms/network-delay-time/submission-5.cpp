class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> minTimes(n+1, INT_MAX);
        minTimes[0] = 0;
        minTimes[k] = 0;

        unordered_map<int, vector<pair<int, int>>> adj;
        for(const vector<int>& time: times) adj[time[0]].emplace_back(time[2], time[1]);

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        unordered_set<int> visited;

        minHeap.emplace(0,k);

        while(!minHeap.empty()){
            auto [total, cur] = minHeap.top();
            minHeap.pop();
            if(visited.count(cur)) continue;
            visited.insert(cur);
            minTimes[cur] = total;
            for(auto [time, node]: adj[cur]){
                minHeap.emplace(total+time, node);
            }
        }

        int res = *max_element(minTimes.begin(), minTimes.end());
        return res==INT_MAX?-1:res;
    }
};
