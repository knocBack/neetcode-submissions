class Solution {
    bool check_permutation(unordered_map<char, int>& h1, unordered_map<char, int>& h2){
        for(auto& it: h2){
            if(it.second != h1[it.first])return false;
        }
        return true;
    }
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> hash_s1, hash_s2;
        for(char c: s1)hash_s1[c]++;
        int n1 = s1.size(), n2 = s2.size();
        if(n2<n1)return false;
        for(int i=0;i<n1-1;i++)hash_s2[s2[i]]++;
        for(int i=n1-1;i<n2;i++){
            hash_s2[s2[i]]++;
            if(check_permutation(hash_s1, hash_s2))return true;
            hash_s2[s2[i-n1+1]]--;
        }
        return false;
    }
};
