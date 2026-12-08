class Solution {
    int maximize(int i, vector<int>& dp, vector<int>& nums){
        if(i >= nums.size())return 0;
        if(dp[i] != -1) return dp[i]; 
        return dp[i] = max(nums[i]+maximize(i+2, dp, nums), maximize(i+1, dp, nums));
    }
public:
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return maximize(0, dp, nums);
    }
};
