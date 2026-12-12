class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum = (nums.size() * (nums.size()+1)) / 2, total = 0;
        for(const auto& i: nums){
            total += i;
        }
        return sum - total;
    }
};
