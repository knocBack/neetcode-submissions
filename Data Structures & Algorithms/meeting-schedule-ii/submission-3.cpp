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
        int overlaps = 1;
        int ans = 1;
        int cur_time = start_time.top();
        start_time.pop();
        while(!start_time.empty()){
            while(!end_time.empty() && end_time.top() <= cur_time){
                overlaps--;
                end_time.pop();
            }
            ans = max(overlaps, ans);
            overlaps++;
            cur_time = start_time.top();
            start_time.pop();
        }
        while(!end_time.empty() && end_time.top() <= cur_time){
            overlaps--;
            end_time.pop();
        }
        ans = max(overlaps, ans);
        return ans;
    }
};
