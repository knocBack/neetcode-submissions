class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mini = 1, maxi = 1;
        int ans = nums[0];
        for(const int &i: nums){
            int tmp = i*mini; // important to have a tmp so that maxi wont be affected by new mini
            mini = min(i, min(tmp, i*maxi)); // why both i*mini, i*maxi? in terms of -ve numbers the signs will be flipped
            // why i? in certain cases current i is much smaller or larger than existing ones.
            maxi = max(i, max(tmp, i*maxi));
            ans = max(maxi, ans);
        }
        return ans;
    }
};
