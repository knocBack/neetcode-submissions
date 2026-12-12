class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t ans = 0;
        for(uint32_t i=0;i<32;i++){
            // cout<<i<<' '<<(1<<i)<<' '<<' '<<31-i<<' '<<(1<<(31-i))<<'\n';
            if((1<<i)&n)ans|=(1<<(31-i));
        }
        // for(uint32_t i=0;i<32;i++){
        //     if((1<<i) & ans)cout<<'0';
        //     else cout<<'1';
        // }
        return ans;
    }
};
