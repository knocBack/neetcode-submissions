class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int,int>> st;
        int maxi = 0;
        int len = 0;
        for(int i: heights){
            len = 0;
            while(!st.empty() && st.top().first >= i){
                len += st.top().second;
                maxi = max(maxi, st.top().first * len);
                st.pop();
            }
            st.push({i, len+1});
        }
        len = 0;
        while(!st.empty()){
            len += st.top().second;
            maxi = max(maxi, st.top().first * len);
            st.pop();
        }
        return maxi;
    }
};
