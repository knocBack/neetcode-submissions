class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int> s;
        for(int i=0;i<k-1;i++){
            s.insert(nums[i]);
        }
        vector<int> maxes;
        multiset<int>::iterator it;
        for(int i=k-1;i<nums.size();i++){
            s.insert(nums[i]);
            // for(auto c: s)cout<<c<<' ';cout<<'\n';
            maxes.push_back(*s.rbegin());
            it = s.find(nums[i-k+1]);
            s.erase(it);
        }
        return maxes;
    }
};
