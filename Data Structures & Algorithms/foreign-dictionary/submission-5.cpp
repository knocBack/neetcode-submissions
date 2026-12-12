class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, bool> found;
        vector<int> in_degree(26, 0);
        vector<vector<bool>> graph(26, vector<bool> (26, false));
        
        for(const string& w:words){
            for(const char& c: w){
                found[c] = true;
            }
        }

        for(int i=0;i<words.size();i++){
            for(int j=i+1;j<words.size();j++){
                int it = 0;
                while(it < words[i].size() && it < words[j].size() && words[i][it] == words[j][it])it++;

                // initial word is not lexicographically sorted with shorter word after
                if(it != words[i].size() && it==words[j].size())return "";
                
                if(it<words[i].size() && it<words[j].size()){
                    graph[words[i][it]-'a'][words[j][it]-'a'] = 1;
                }
            }
        }


        for(int i=0;i<26;i++){
            for(int j=0;j<26;j++){
                if(i!=j && graph[i][j])in_degree[j]++;
                // cout<<graph[i][j];
            }
            // cout<<'\n';
        }
        
        // cout<<'\n';
        // for(int i=0;i<26;i++){
        //     // cout<<in_degree[i];
        // }// cout<<'\n';

        queue<int> q;
        for(auto i: found){
            // cout<<i.first<<' '<<i.second<<'\n';
            if(i.second && in_degree[i.first-'a']==0)
                q.push(i.first-'a');
        }
        
        int z;
        string ans = "";
        while(!q.empty()){
            z = q.front();
            ans += ('a'+z);
            // cout<<ans<<'-';
            q.pop();
            for(int i=0;i<26;i++){
                if(graph[z][i]){
                    in_degree[i]--;
                    // cout<<char('a'+i)<<' '<<char('a'+z)<<' '<<in_degree[i]<<'\n';
                    if(in_degree[i]==0)q.push(i);
                }
            }
        }
        for(int i=0;i<26;i++)if(in_degree[i]!=0)return "";
        return ans;
    }
};
