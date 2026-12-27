class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int, vector<vector<int>>> adj;
        for(const vector<int>& flight: flights) adj[flight[0]].push_back({flight[2], flight[1]});

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> minHeap;
        minHeap.push({0, 0, src});

        unordered_map<int, int> hops;

        while(!minHeap.empty()){
            vector<int> cur = minHeap.top();
            minHeap.pop();
            int cost = cur[0];
            int hop = cur[1];
            int stop = cur[2];
            if(stop == dst) return cost;
            if((hops.count(stop) && hops[stop]<=hop) || hop>k) continue;
            hops[stop] = hop;
            for(const vector<int>& neighbor: adj[stop]){
                minHeap.push({cost+neighbor[0], hop+1, neighbor[1]});
            }
        }
        return -1;
    }
};
