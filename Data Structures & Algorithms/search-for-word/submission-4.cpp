class Solution {
    vector<vector<int>> DIRS = {
        {0,1},
        {0,-1},
        {1,0},
        {-1,0}
    };

    bool validate(int i, int j, int m, int n){
        if(i<0 || i>=m)return false;
        if(j<0 || j>=n)return false;
        return true;
    }

    bool found(int i, int j, int target, vector<vector<char>>& board, vector<vector<bool>>& vis, string& word){
        // cout<<i<<' '<<j<<' '<<board[i][j]<<' '<<target<<'\n';
        if(target == word.size())return true;
        vis[i][j] = true;
        bool ans = false;
        for(auto d: DIRS){
            i+=d[0];
            j+=d[1];
            if(validate(i, j, board.size(), board[0].size()) && !vis[i][j] && board[i][j] == word[target]){
                ans = ans || found(i, j, target+1, board, vis, word);
            }
            i-=d[0];
            j-=d[1];
        }
        vis[i][j] = false;
        return ans;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        bool ans = false;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j] == word[0]){
                    // vis[i][j] = true;
                    ans = ans || found(i, j, 1, board, vis, word);
                    // vis[i][j] = false;
                }
            }
        }
        return ans;
    }
};
