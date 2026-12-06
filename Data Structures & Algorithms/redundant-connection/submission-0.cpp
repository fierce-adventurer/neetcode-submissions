class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n =  edges.size();
        vector<vector<int>> adj(n + 1);
        
        for(auto &edge : edges){
            int curr = edge[0];
            int parent = edge[1];
            vector<int> vis(n + 1 , 0);

            if(dfs(curr , parent , -1 , vis , adj)){
                return edge;
            }
            adj[parent].push_back(curr);
            adj[curr].push_back(parent);
        }

        return {};
    }

    bool dfs(int node, int target, int parent,
         vector<int>& vis,
         vector<vector<int>>& adj) {

        if (node == target) return true;

        vis[node] = 1;

        for (auto it : adj[node]) {
            if (!vis[it]) {
                if (dfs(it, target, node, vis, adj))
                    return true;
            }
        }

        return false;
}


    
};
