class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        vector<set<int>> bucket(n+1);
        unordered_map<int, int> count;
        for(int i:nums){
            count[i]++;
            bucket[count[i]-1].erase(i);
            bucket[count[i]].insert(i);
        }
        vector<int> ans;
        for(int i=n;i>=0;i--){
            for(auto j: bucket[i]){
                ans.push_back(j);
                k--;
            }
            if(k==0)break;
        }
        return ans;
    }
};
