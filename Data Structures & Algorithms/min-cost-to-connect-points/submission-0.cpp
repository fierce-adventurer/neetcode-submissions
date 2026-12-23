class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<vector<pair<int,int>>> adj(n);

        for(int i = 0 ; i < n - 1 ; i++){
            int cur_x = points[i][0];
            int cur_y = points[i][1];
            
            for(int j = i + 1 ; j < n ; j++){
                int next_x = points[j][0];
                int next_y = points[j][1];

                int wt = abs(cur_x - next_x) + abs(cur_y - next_y);
                adj[i].push_back({wt , j});
                adj[j].push_back({wt , i});
            }
        }

        priority_queue<pair<int, int> , vector<pair<int , int>> , greater<pair<int , int>>> q;
        vector<int> vis(n, 0);
        q.push({0 , 0});
        int ans = 0;

        while(!q.empty()){
            auto [wt , node] = q.top();
            q.pop();
            if(vis[node]) continue;
            vis[node] = 1;
            ans += wt;

            for(auto [edgeWt , adjNode] : adj[node]){
                if(!vis[adjNode]) {
                    q.push({edgeWt, adjNode});
                }
            }
        }

        return ans;

    }
};
