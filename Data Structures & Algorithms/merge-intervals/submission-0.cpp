class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end());
        vector<int> cmp = intervals[0];

        for(auto it: intervals){
            // not overlapping
            if(cmp[1] < it[0]){
                ans.push_back(cmp);
                cmp = it;
            }
            // overlapping
            else{
                cmp[0] = min(cmp[0], it[0]);
                cmp[1] = max(cmp[1], it[1]);
            }
        }
        ans.push_back(cmp);
        return ans;
    }
};
