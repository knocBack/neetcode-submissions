class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int min_prod = 1, max_prod = 1;
        int ans = nums[0];
        for(const int &i: nums){
            int tmp = i*min_prod; // important to have a tmp so that max_prod wont be affected by new min_prod
            min_prod = min(i, min(tmp, i*max_prod)); // why both i*min_prod, i*max_prod? in terms of -ve numbers the signs will be flipped
            // why i? in certain cases current i is much smaller or larger than existing ones.
            max_prod = max(i, max(tmp, i*max_prod));
            ans = max(max_prod, ans);
        }
        return ans;
    }
};
