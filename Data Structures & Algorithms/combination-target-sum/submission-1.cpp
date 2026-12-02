class Solution {
    void sum(int i, vector<int>& nums, vector<int>& path, vector<vector<int>>& ans, int target){
        if(target == 0){
            ans.push_back(path);
            return;
        }
        if(target < 0)return;
        if(i == nums.size())return;

        sum(i+1, nums, path, ans, target);
        if(target-nums[i] >= 0){
            path.push_back(nums[i]);
            sum(i, nums, path, ans, target-nums[i]);
            path.pop_back();
        }
        // sum(i+1, nums, path, ans, target-nums[i]);
        return;
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> path;
        sum(0, nums, path, ans, target);
        // return vector<vector<int>> (ans.begin(), ans.end());
        return ans;
    }
};
