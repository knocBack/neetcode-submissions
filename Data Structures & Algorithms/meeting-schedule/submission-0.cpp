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
    bool canAttendMeetings(vector<Interval>& intervals) {
        if(intervals.size()==0)return true;
        sort(intervals.begin(), intervals.end(), [](auto const& a, auto const& b){
            return a.end < b.end;
        });
        int last_end = intervals[0].end;
        for(int i=1;i<intervals.size();i++){
            if(intervals[i].start >= last_end)last_end = intervals[i].end;
            else return false;
        }
        return true;
    }
};
