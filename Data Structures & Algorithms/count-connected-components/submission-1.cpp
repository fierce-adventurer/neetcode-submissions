class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        
        vector<vector<int>> adj(n);
        vector<int> vis(n , 0);
        queue<int> q;
        for(int i = 0 ; i < edges.size() ; i++){
            int curr = edges[i][0];
            int parent = edges[i][1];
            adj[parent].push_back(curr);
            adj[curr].push_back(parent);
        }
        int cnt = 0;
        for(int i = 0 ; i < n ; i++){
            if(vis[i] == 0){
                vis[i] = 1;
                cnt++;
                q.push(i);
                while(!q.empty()){
                    int node = q.front();
                    q.pop();

                    for(auto it : adj[node]){
                        if(vis[it] == 0){
                            vis[it] = 1;
                            q.push(it);
                        }
                    }
                }
            }
        }   

        

        return cnt;    
    }

    
};
