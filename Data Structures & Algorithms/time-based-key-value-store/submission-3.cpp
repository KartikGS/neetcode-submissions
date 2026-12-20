class TimeMap {
    unordered_map<string, vector<pair<int, string>>> tm;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        tm[key].emplace_back(timestamp, value);
        return;
    }
    
    string get(string key, int timestamp) {
        if(!tm.count(key)) return "";
        
        const vector<pair<int, string>>& val = tm[key];
        
        int l = 0, r = val.size()-1;
        string res = "";
        
        while(l<=r){
            int m = l+(r-l)/2;
            if(val[m].first<=timestamp){
                res = val[m].second;
                l=m+1;
            } else {
                r = m-1;
            }
        }
        
        return res;
    }
};
