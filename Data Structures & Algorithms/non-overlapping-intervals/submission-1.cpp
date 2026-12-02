class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        // for(auto it: intervals)cout<<it[0]<<' '<<it[1]<< '\n';
        vector<int> cmp = intervals[0];
        int ans = 0;
        for(int i=1;i<intervals.size();i++){
            // not overlapping
            if(cmp[1] <= intervals[i][0])cmp = intervals[i];
            else{
                ans++;
                if(cmp[1] >= intervals[i][1])cmp = intervals[i];
            }
        }
        return ans;
    }
};
