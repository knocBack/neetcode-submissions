class TimeMap {
    unordered_map<string, vector<pair<int, string>>> time_map;
public:
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        time_map[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(!time_map.contains(key))return "";
        auto it = upper_bound(time_map[key].begin(), time_map[key].end(), timestamp, [](int val, pair<int, string>& elem){
            return val < elem.first;
        });
        if(it==time_map[key].begin())return "";
        it--;
        return it->second;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */