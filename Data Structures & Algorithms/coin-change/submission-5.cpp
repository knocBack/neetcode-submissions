class Solution {
    int maxi(int amount, vector<int>& dp, vector<int>& coins){
        if(amount == 0)return 0;
        if(dp[amount]!=-1)return dp[amount];
        int ans = 1e5;
        for(auto const& i:coins){
            if(amount>=i)ans = min(ans, 1 + maxi(amount-i, dp, coins));
        }
        return dp[amount] = ans;
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(1e4+1, -1);
        // sort(coins.rbegin(), coins.rend());
        int ans = maxi(amount, dp, coins);
        if(ans >= 1e5)return -1;
        return ans;
    }
    // this can be done using 1D dp or 2D dp!
};
