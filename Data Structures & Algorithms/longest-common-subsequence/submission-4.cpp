class Solution {
    int lcs(int i, int j, vector<vector<int>>& dp, string& t1, string& t2){
        if(i==t1.size() || j==t2.size())return 0;
        if(dp[i][j] != -1)return dp[i][j];
        // cout<<i<<' '<<j<<'\n';
        if(t1[i] == t2[j])return dp[i][j] = 1+lcs(i+1, j+1, dp, t1, t2);
        return dp[i][j] = max(lcs(i+1, j, dp, t1, t2), lcs(i, j+1, dp, t1, t2));
    }


public:
    int longestCommonSubsequence(string text1, string text2) {
        if(text1.size() < text2.size()){
            string tmp = text1;
            text1 = text2;
            text2 = tmp;
        }
        // vector<vector<int>> dp(text1.size(), vector<int> (text2.size(), -1));
        // return lcs(0,0,dp,text1,text2);

        vector<vector<int>> dp(text1.size()+1, vector<int> (text2.size()+1, 0));
        for(int i=text1.size()-1;i>=0;i--){
            for(int j=text2.size()-1;j>=0;j--){
                if(text1[i] == text2[j])dp[i][j]=1+dp[i+1][j+1];
                else dp[i][j] = max(dp[i+1][j], dp[i][j+1]);
            }
        }
        return dp[0][0];
    }
};
