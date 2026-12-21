class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size(), node = 0;
        vector<int> dist(n, 100000000);
        vector<bool> visit(n, false);
        visit[0] = true;
        int nextNode = -1, res = 0, edges = 0;
        while(edges<n-1){
            for(int i = 0; i<n; i++){
                if(visit[i]) continue;
                int tmp = abs(points[node][0]-points[i][0])+abs(points[node][1]-points[i][1]);
                dist[i] = min(dist[i], tmp);
                if(nextNode == -1 || dist[i]<dist[nextNode]){
                    nextNode = i;
                }
            }
            res+=dist[nextNode];
            visit[nextNode]=true;
            node = nextNode;
            nextNode = -1;
            edges++;
        }
        return res;
    }
};
