class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> dist(n, 100000000);
        int node = 0, edges = 0, res = 0;
        dist[node] = 0;
        unordered_set<int> visited;
        while(edges<n-1){
            visited.insert(node);
            int nextNode = -1;
            for(int i = 0; i<n; i++){
                if(visited.count(i)) continue;
                int d = abs(points[i][0]-points[node][0])+abs(points[i][1]-points[node][1]);
                dist[i] = min(dist[i], d);
                if(nextNode == -1 || dist[i]<dist[nextNode]){
                    nextNode = i;
                }
            }
            res+=dist[nextNode];
            node = nextNode;
            edges++;
        }
        return res;
    }
};
//n=5
//0 4 100000000 100000000 100000000
//node = 0, edges = 0, res = 4
//visited - 0
//nextNode = 1
//d