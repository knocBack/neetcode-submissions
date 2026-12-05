class Solution {

    bool valid(int i, int j, int m, int n){
        if(i<0 || i>=m)return false;
        if(j<0 || j>=n)return false;

        return true;
    }

    void vis(int i, int j, int m, int n, vector<vector<char>>& grid){
        if(!valid(i, j, m, n))return;
        grid[i][j] = '0';

        if(valid(i+1, j, m, n) && grid[i+1][j] == '1')vis(i+1, j, m, n, grid);
        if(valid(i-1, j, m, n) && grid[i-1][j] == '1')vis(i-1, j, m, n, grid);
        if(valid(i, j+1, m, n) && grid[i][j+1] == '1')vis(i, j+1, m, n, grid);
        if(valid(i, j-1, m, n) && grid[i][j-1] == '1')vis(i, j-1, m, n, grid);

        return;
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int ans=0;
        int m = grid.size(), n = grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == '1'){
                    vis(i, j, m, n, grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};
