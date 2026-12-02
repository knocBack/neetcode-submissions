class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        for(auto it: intervals){
            // cur interval is before the comparing interval
            if(it[1] < newInterval[0])ans.push_back(it);
            // cur interval is after the comparing interval
            else if(newInterval[1] < it[0]){
                ans.push_back(newInterval);
                newInterval = it;
            }
            // overlap, extend interval
            else{
                newInterval[0] = min(newInterval[0], it[0]);
                newInterval[1] = max(newInterval[1], it[1]);
            }
        }
        ans.push_back(newInterval);
        return ans;
    }
};
