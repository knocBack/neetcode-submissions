class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, bool> hash;
        int ans = 0;
        for(int i: nums){
            hash[i] = true; // process only once
        }
        for(int i:nums){
            if(!hash.contains(i-1) && hash[i]==true){
                int tmp = i;
                int cur = i;
                while(hash.contains(cur)){
                    cur++;
                }
                ans = max(ans, cur-tmp);
                hash[tmp] = false;
            }
        }
        return ans;
    }
};
