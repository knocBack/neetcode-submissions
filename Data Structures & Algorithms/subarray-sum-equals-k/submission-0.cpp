class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> pref;
        pref[0] = 1;
        int cur_sum = 0;
        int ans = 0;
        for(int i=0;i<nums.size();i++){
            cur_sum += nums[i];
            if(pref.count(cur_sum-k)){
                // found some cur_sum
                ans += pref[cur_sum-k];
            }
            pref[cur_sum]++;
        }
        return ans;
    }
};