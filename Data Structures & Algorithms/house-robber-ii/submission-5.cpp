class Solution {
    int maximize(int i, int n, vector<int>& dp, vector<int>& nums){
        if(i >= n)return 0;
        if(dp[i] != -1) return dp[i];
        int ans = nums[i] + maximize(i+2, n, dp, nums);
        ans = max(ans, maximize(i+1, n, dp, nums));
        return dp[i] = ans;
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1)return nums[0];
        vector<int> dp(n, -1);
        int ans = 0;
        ans = maximize(1, n, dp, nums);
        for(int i=0;i<n;i++)dp[i] = -1;
        ans = max(ans, maximize(0, n-1, dp, nums));
        return ans;
    }
};
