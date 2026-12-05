class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        
        vector<vector<int>> adj(n);
        vector<int> vis(n , 0);

        for(int i = 0 ; i < edges.size() ; i++){
            int curr = edges[i][0];
            int parent = edges[i][1];
            adj[parent].push_back(curr);
            adj[curr].push_back(parent);
        }
        int cnt = 0;
        for(int i = 0 ; i < n ; i++){
            if(vis[i] == 0){
                cnt++;
                dfs(i , vis , adj);
            }
        }   

        return cnt;    
    }

    void dfs(int node ,  vector<int>& vis ,  vector<vector<int>> adj){
        vis[node] = 1;
        for(auto it : adj[node]){
            if(vis[it] == 0){
                dfs(it , vis , adj);
            }
        }
    }
};
