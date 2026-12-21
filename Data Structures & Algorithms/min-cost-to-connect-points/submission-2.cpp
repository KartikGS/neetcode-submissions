class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size(), node=0, res=0, edges=0;
        vector<int> dist(n, 100000000);
        vector<bool> visit(n, false);

        while(edges<n-1){
            visit[node] = true;
            int nextNode = -1;
            for(int i = 0; i<n; i++){
                if(visit[i]) continue;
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
