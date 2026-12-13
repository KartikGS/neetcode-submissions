class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pair<int, int>>> adj;
        for(const vector<int>& time: times) adj[time[0]].emplace_back(time[2], time[1]);

        unordered_set<int> visited;
        int res;

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        minHeap.emplace(0, k);

        while(!minHeap.empty()){
            auto [total, cur] = minHeap.top();
            minHeap.pop();
            if(visited.count(cur)) continue;
            res = total;
            visited.insert(cur);
            for(auto [time, node]: adj[cur]){
                minHeap.emplace(total+time, node);
            }
        }

        return visited.size()==n?res:-1;
    }
};
