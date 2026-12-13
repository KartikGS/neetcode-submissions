class TimeMap {
    unordered_map<string, vector<pair<int, string>>> data;
public:
    TimeMap() {
        data.clear();
    }
    
    void set(string key, string value, int timestamp) {
        data[key].emplace_back(timestamp, value);
        return;
    }
    
    string get(string key, int timestamp) {
        if(!data.count(key)) return "";
        if(timestamp<data[key][0].first) return "";
        int l = 0, r = data[key].size()-1;
        while(l<=r){
            int m = l+(r-l)/2;
            if(data[key][m].first<=timestamp) l=m+1;
            else r=m-1;
        }
        return data[key][l-1].second;
    }
};
