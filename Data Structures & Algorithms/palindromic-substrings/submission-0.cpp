class Solution {
public:
    int countSubstrings(string s) {
        int ans=0;
        int l,r;
        int n = s.size();
        // middle out approach until palindrome is not valid
        for(int i=0; i<n; i++){
            // odd length, with i as center
            l = i;r = i;
            while(l>=0 && r<n && s[l] == s[r]){
                ans++;
                l--;
                r++;
            }
            // if(l!=i)ans++;
            // even length, with i,i+1 as center
            l = i;r = i+1;
            while(l>=0 && r<n && s[l] == s[r]){
                ans++;
                l--;
                r++;
            }
            // if(l!=i)ans++;
        }
        return ans;
    }
};