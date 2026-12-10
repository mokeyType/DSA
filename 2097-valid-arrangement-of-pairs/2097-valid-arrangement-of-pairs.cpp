class Solution {
public:
    void dfs(int node,unordered_map<int,vector<int>>&adj,vector<int>&path){

        while(!adj[node].empty()){
            int next_node = adj[node].back();
            adj[node].pop_back();
            dfs(next_node,adj,path);
        }
        path.push_back(node);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        
        //build  indegree and outdegree
        unordered_map<int, int> indegree, outdegree;
        //key - node
        //value - indegree/outdegree

        for(auto& edge : pairs) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v); //u --> v
            outdegree[u]++;
            indegree[v]++;
        }

        //Find the startNode of the Euler Path
        int startNode = pairs[0][0];
        for(auto &it :  adj) {
            int node = it.first;
            if(outdegree[node] - indegree[node] == 1) {
                startNode = node;
                break;
            }
        }
        vector<int>path;
        dfs(startNode,adj,path);

        reverse(path.begin(),path.end());

        vector<vector<int>>ans;
        for(int i = 0;i<path.size()-1;i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};