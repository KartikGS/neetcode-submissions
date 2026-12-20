class DSU{
public:
    vector<int> Parent, Size;
    int components;
    
    DSU(int n){
        Parent.resize(n);
        for(int i = 0; i<n; i++) Parent[i] = i;
        Size.resize(n,0);
        components = n;
    }

    int find(int u){
        if(Parent[u] == u) return u;
        return Parent[u] = find(Parent[u]);
    }

    bool unionBySize(int v, int u){
        int pv = find(v);
        int pu = find(u);
        if(pv == pu) return false;
        components--;
        if(Size[pv]>=Size[pu]){
            Parent[pu] = pv;
            Size[pv] += Size[pu];
        } else {
            Parent[pv] = pu;
            Size[pu] += Size[pv];
        }
        return true;
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<vector<int>> dist;
        int n = points.size();
        for(int i = 0; i<n-1; i++){
            for(int j = i+1; j<n; j++){
                int tmp = abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                dist.push_back({tmp, i, j});
            }
        }
        sort(dist.begin(), dist.end());
        DSU connected(n);
        int res = 0, i=0;
        while(connected.components!=1){
            if(connected.unionBySize(dist[i][1], dist[i][2])){
                res+=dist[i][0];
            }
            i++;
        }
        return res;
    }
};
//5
//[[4,0,1],[6, 0, 2], [6, 0, 3], [6, 0, 4], [2, 1, 2], [2, 1, 3], [2, 1, 4], [2, 2, 3], [2, 2, 4], [4, 3, 4]]
//[[2, 1, 2], [2, 1, 3], [2, 1, 4], [2, 2, 3], [2, 2, 4], [4, 3, 4], [4,0,1],[6, 0, 2], [6, 0, 3], [6, 0, 4]]
//