class Solution {
public:
    string longestPalindrome(string s) {
        int ans_l=0, ans_r=0;
        int l,r;
        int n = s.size();
        // middle out approach until palindrome is not valid
        for(int i=0; i<n; i++){
            // odd length, with i as center
            l = i;r = i;
            while(l>=0 && r<n && s[l] == s[r]){
                if(r-l > ans_r-ans_l){
                    ans_r = r;
                    ans_l = l;
                }
                l--;
                r++;
            }
            // even length, with i,i+1 as center
            l = i;r = i+1;
            while(l>=0 && r<n && s[l] == s[r]){
                if(r-l > ans_r-ans_l){
                    ans_r = r;
                    ans_l = l;
                }
                l--;
                r++;
            }
        }
        return s.substr(ans_l, ans_r-ans_l+1);
    }
};
