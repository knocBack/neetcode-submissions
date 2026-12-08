class Solution {
    void dfs(int i, vector<vector<int>>& adjList, vector<bool>& vis){
        vis[i] = true;
        for(auto e: adjList[i]){
            if(!vis[e])dfs(e, adjList, vis);
        }
        return;
    }
    
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjList(n);
        for(auto it: edges){
            adjList[it[0]].push_back(it[1]);
            adjList[it[1]].push_back(it[0]);
        }
        vector<bool> vis(n);
        int count = 0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i, adjList, vis);
                count++;
            }
        }
        return count;
    }
};
