class Solution {
public:
    bool canJump(vector<int>& nums) {
        int max_steps = 0;
        for(int i=0;i<nums.size();i++){
            // cout<<i<<' '<<max_steps<<' '<<nums[i]<<'\n';
            if(max_steps < i)return false;
            max_steps = max(max_steps, i + nums[i]);
        }
        return true;
    }
};
