class Solution {
    int lis(int i, vector<int>& nums, vector<int>& dp){
        if(i==nums.size())return 1;
        if(dp[i]!=-1)return dp[i];
        int ans = 1;
        for(int j=i+1; j<nums.size(); j++){
            if(nums[j] > nums[i]){
                ans = max(ans, 1+lis(j, nums, dp));
            }
        }
        return dp[i] = ans;
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int ans = 0;
        vector<int> dp(nums.size()+1, -1);
        for(int i=0;i<nums.size();i++){
            ans = max(ans, lis(i, nums, dp));
        }
        return ans;
    }
};
