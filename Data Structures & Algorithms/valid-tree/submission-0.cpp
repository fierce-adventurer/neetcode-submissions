class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> indeg(n , 0);

        queue<int> q;

        for(int i = 0 ; i < edges.size() ; i++){
            int curr = edges[i][0];
            int next = edges[i][1];
            adj[next].push_back(curr);
            adj[curr].push_back(next);
            indeg[i]++;
        }

        for(int i = 0 ; i < n ; i++){
            if(indeg[i] == 0) q.push(i);
        }
        int cnt = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            cnt++;
            for(auto it : adj[node]){
                indeg[it]--;
                if(indeg[it] == 0) q.push(it);
            }
        }

        return cnt == n;
    }
};
