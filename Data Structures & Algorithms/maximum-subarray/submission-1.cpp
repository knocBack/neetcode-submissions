class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = nums[0];
        int cur = 0;
        for(const int& i:nums){
            if(cur < 0 && i > cur)cur = i;
            else cur+=i;
            ans = max(ans, cur);
        }
        return ans;
    }
};
