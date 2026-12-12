class Solution {
    bool found(int i, string const& s, unordered_map<string, bool> const& hashDict, vector<int>& dp){
        if(i==s.size())return true;
        if(dp[i] != -1)return dp[i];
        
        bool ans = false;
        for(const auto& [key, val]: hashDict){
            if(i+key.size() <= s.size() && hashDict.contains(s.substr(i, key.size()))){
                ans = ans || found(i+key.size(), s, hashDict, dp);
            }
        }
        return dp[i] = ans;
    }
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_map<string, bool> hashDict;
        for(string const &s: wordDict)hashDict[s] = true;
        vector<int> dp(s.size(), -1);
        return found(0, s, hashDict, dp);
    }
};