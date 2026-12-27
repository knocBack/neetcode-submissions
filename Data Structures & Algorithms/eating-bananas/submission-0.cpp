class Solution {
    bool works(vector<int>& piles, int k, int h){
        long long int cnt = 0;
        for(const int& i: piles){
            cnt+=(i+k-1)/k;
        }
        return cnt <= h;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = 1e9, mid = 0;
        int ans = 1e9;
        while(l<=r){
            mid = l + (r-l)/2;
            if(works(piles, mid, h)){
                ans = mid;
                r = mid-1;
            }
            else l = mid+1;
        }
        return ans;
    }
};