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
        sort(intervals.begin(), intervals.end(), [](auto const& a, auto const& b){
            return a.start < b.start;
        });
        priority_queue<int, vector<int>, greater<int>> end_time;
        for(auto i: intervals){
            // free a room if possible
            if(!end_time.empty() && end_time.top() <= i.start)end_time.pop();

            // if previously the room is released, it can be used again now, no overlaps, size remains the same
            // if not, the size increases;
            // there's no need of releasing more rooms, we only need one for this room.
            end_time.push(i.end);
        }
        return end_time.size();
    }
};
