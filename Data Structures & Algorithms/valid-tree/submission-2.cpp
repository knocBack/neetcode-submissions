class Solution {
    bool dfs(int i, int parent, vector<vector<int>>&adjList, vector<bool>&vis){
        bool ans = true;
        vis[i] = true;
        for(int e: adjList[i]){
            if(vis[e] && e != parent)ans = false;
            else if(vis[e])continue;
            else ans = ans && dfs(e, i, adjList, vis);
        }
        // vis[i] = false;
        return ans;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjList(n);
        for(auto it: edges){
            cout<<it[0]<<' '<<it[1]<<'\n';
            adjList[it[0]].push_back(it[1]);
            adjList[it[1]].push_back(it[0]);
        }
        vector<bool> vis(n, false);
        int ans = true;
        int count = 0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                ans = ans && dfs(i, n, adjList, vis);
                count ++;
            }
        }
        return count == 1 && ans;
    }
};
