class TimeMap {
    unordered_map<string, vector<pair<int, string>>> m;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        m[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {
        const vector<pair<int, string>>& val = m[key];
        string res = "";
        int l = 0, r = val.size()-1;
        while(l<=r){
            int m = l+(r-l)/2;
            if(val[m].first<=timestamp){
                l = m+1;
                res=val[m].second;
            } else{
                r = m-1;
            }
        }
        return res;
    }
};
