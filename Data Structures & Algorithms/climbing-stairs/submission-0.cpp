class Solution {
public:
    int climbStairs(int n) {
        if(n==1)return 1;
        if(n==2)return 2;
        vector<int> dp(n+1);
        dp[1] = 1;
        dp[2] = 2;
        for(int i=3;i<=n;i++){
            // number of ways to reach ith step is
            // addition of number of ways to reach i-1 th step (+1 step gives i)
            // number of ways to reach i-2 th step (+2 step gives i)
            dp[i] = dp[i-1] + dp[i-2];
        }
        return dp[n];
    }
};
