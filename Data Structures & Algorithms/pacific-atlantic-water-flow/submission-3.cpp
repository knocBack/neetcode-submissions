class Solution {
    bool check_valid(int i, int j, int m, int n){
        if(i<0 || i>=m || j<0 || j>=n)return false;
        return true;
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();

        vector<vector<bool>> atlantic(m, vector<bool>(n, false)), pacific(m, vector<bool>(n, false));
        stack<vector<int>> st;
        int i,j;
        
        // pacific starts
        for(int i=0;i<m;i++)st.push({i,0});
        for(int i=1;i<n;i++)st.push({0,i});
        while(!st.empty()){
            i = st.top()[0];
            j = st.top()[1];
            st.pop();
            pacific[i][j] = true;
            if(check_valid(i+1, j, m, n) && !pacific[i+1][j] && heights[i][j] <= heights[i+1][j])st.push({i+1, j});
            if(check_valid(i-1, j, m, n) && !pacific[i-1][j] && heights[i][j] <= heights[i-1][j])st.push({i-1, j});
            if(check_valid(i, j+1, m, n) && !pacific[i][j+1] && heights[i][j] <= heights[i][j+1])st.push({i, j+1});
            if(check_valid(i, j-1, m, n) && !pacific[i][j-1] && heights[i][j] <= heights[i][j-1])st.push({i, j-1});
        }

        // atlantic starts
        for(int i=0;i<m;i++)st.push({i,n-1});
        for(int i=0;i<n-1;i++)st.push({m-1,i});
        while(!st.empty()){
            i = st.top()[0];
            j = st.top()[1];
            st.pop();
            atlantic[i][j] = true;
            if(check_valid(i+1, j, m, n) && !atlantic[i+1][j] && heights[i][j] <= heights[i+1][j])st.push({i+1, j});
            if(check_valid(i-1, j, m, n) && !atlantic[i-1][j] && heights[i][j] <= heights[i-1][j])st.push({i-1, j});
            if(check_valid(i, j+1, m, n) && !atlantic[i][j+1] && heights[i][j] <= heights[i][j+1])st.push({i, j+1});
            if(check_valid(i, j-1, m, n) && !atlantic[i][j-1] && heights[i][j] <= heights[i][j-1])st.push({i, j-1});
        }
        
        vector<vector<int>> ans;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(pacific[i][j] && atlantic[i][j])ans.push_back({i, j});
            }
        }
        return ans;
    }
};
