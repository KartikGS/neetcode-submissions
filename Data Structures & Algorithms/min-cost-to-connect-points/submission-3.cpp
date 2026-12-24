class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> dist(n, 100000000);
        int edges = 0, res = 0, node = 0;
        dist[0] = 0;
        vector<bool> visited(n, false);
        while(edges<n-1){
            visited[node] = true;
            int nextNode = -1;
            for(int i = 0; i<n; i++){
                if(visited[i]) continue;
                int d = abs(points[node][0]-points[i][0])+abs(points[node][1]-points[i][1]);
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
//true false false false false 
//edges = 0, res = 0, node = 0
//