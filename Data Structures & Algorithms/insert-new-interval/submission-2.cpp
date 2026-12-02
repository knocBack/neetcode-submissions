class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int read_idx = 0, write_idx = -1;
        vector<int> cmp;
        for(read_idx = 0; read_idx<intervals.size(); read_idx++){
            // current comparing interval
            cmp = (write_idx == -1)?newInterval:intervals[write_idx];
            
            // cout<<"read: "<<read_idx<<' '<<intervals[read_idx][0]<<' '<<intervals[read_idx][1]<<'\n';
            // cout<<"write: "<<write_idx<<' ';
            // if(write_idx!=-1)// cout<<intervals[write_idx][0]<<' '<<intervals[write_idx][1]<<'\n';
            // cout<<"cmp: "<<cmp[0]<<' '<<cmp[1]<<'\n';

            // read[1] < cmp[0], cmp interval is after read
            if(intervals[read_idx][1] < cmp[0]){
                // cout<<":1\n";
                continue;
            }
            // cmp[1] < read[0], cmp interval is before read
            else if(intervals[read_idx][0] > cmp[1]){
                if(write_idx != -1){
                    // cout<<":2a\n";
                    write_idx++; // already inserted, increment and push new read to write location
                    intervals[write_idx][0] = intervals[read_idx][0];
                    intervals[write_idx][1] = intervals[read_idx][1];
                }
                else{
                    // cout<<":2b\n";
                    // insert in place
                    intervals.insert(intervals.begin()+read_idx, cmp);
                    write_idx = read_idx;
                    // read_idx++;
                }
            }
            // overlap
            else{
                // cout<<":3a\n";
                if(write_idx == -1)write_idx = read_idx;
                intervals[write_idx][0] = min(intervals[read_idx][0], cmp[0]);
                intervals[write_idx][1] = max(intervals[read_idx][1], cmp[1]);
            }
       }
       if(write_idx == -1)intervals.push_back(newInterval);
       else intervals.resize(write_idx+1);
       return intervals;
    }
};