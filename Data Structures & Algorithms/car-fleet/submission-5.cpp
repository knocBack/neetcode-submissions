class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> ps;
        for(int i=0;i<position.size();i++){
            ps.push_back({position[i], speed[i]});
        }
        sort(ps.begin(), ps.end());
        int cur_tar = target - ps[ps.size()-1].first;
        int cur_speed = ps[ps.size()-1].second;
        int ans = 1;
        for(int i=ps.size()-2;i>=0;i--){
            // cout<<ps[i].first<<' '<<ps[i].second<<' '<<cur_tar<<' '<<cur_speed<<' '<<ans<<'\n';
            if((target - ps[i].first) * cur_speed > cur_tar * ps[i].second){
                ans++;
                cur_tar = target - ps[i].first;
                cur_speed = ps[i].second;
            }
        }
        return ans;
    }
};
