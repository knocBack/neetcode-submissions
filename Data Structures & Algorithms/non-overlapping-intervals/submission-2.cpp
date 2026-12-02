class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto const& a, auto const& b){
            return a[1] < b[1]; // sort ascending order of end_interval
        });
        // for(auto it: intervals)cout<<it[0]<<' '<<it[1]<< '\n';
        int prev_end = intervals[0][1];
        int ans = 0;
        for(int i=1;i<intervals.size();i++){
            // not overlapping - get the minimum end time to check with later intervals
            if(intervals[i][0] >= prev_end)prev_end = intervals[i][1];
            // overlapping - remove, already found the least overlapping end time
            else ans++;
        }
        return ans;
    }
};
