/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if(intervals.size()==0)return 0;
        priority_queue<int, vector<int>, greater<int>> start_time, end_time;
        for(auto const &it: intervals){
            start_time.push(it.start);
            end_time.push(it.end);
        }
        int overlaps = 0;
        int ans = 0;
        while(!start_time.empty()){
            if(end_time.top() <= start_time.top()){
                overlaps--;
                end_time.pop();
            }
            else{
                overlaps++;
                start_time.pop();
            }
            ans = max(overlaps, ans);
        }
        return ans;
    }
};
