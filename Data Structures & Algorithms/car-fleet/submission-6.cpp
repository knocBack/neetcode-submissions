class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,double>> ps;
        for(int i=0;i<position.size();i++){
            ps.push_back({position[i], (target-position[i])*(1.0)/speed[i]});
        }
        sort(ps.begin(), ps.end());
        double cur = ps[ps.size()-1].second;
        int ans = 1;
        for(int i=ps.size()-2;i>=0;i--){
            // cout<<ps[i].first<<' '<<ps[i].second<<' '<<cur<<' '<<ans<<'\n';
            if(ps[i].second > cur){
                ans++;
                cur = ps[i].second;
            }
        }
        return ans;
    }
};
