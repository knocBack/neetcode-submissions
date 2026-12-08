class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& prereq) {
        vector<int> inDegree(n);
        vector<vector<int>> adjList(n);
        for(int i=0;i<prereq.size();i++){
            inDegree[prereq[i][0]]++;
            adjList[prereq[i][1]].push_back(prereq[i][0]);
        }
        priority_queue<int, vector<int>, greater<int>> pq;
        int vis = 0;
        for(int i=0;i<n;i++){
            if(inDegree[i] == 0){
                pq.push(i);
                vis++;
            }
        }
        int it;
        while(!pq.empty()){
            it = pq.top();
            pq.pop();
            for(auto &i: adjList[it]){
                inDegree[i]--;
                if(inDegree[i] == 0)pq.push(i);
            }
        }

        for(int i=0;i<n;i++)if(inDegree[i] > 0)return false;
        
        return true;
    }
};