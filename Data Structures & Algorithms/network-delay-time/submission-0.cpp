class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int , int>>> adj(n + 1);
        vector<int> vis(n + 1 , 0);
        vector<int> dist(n + 1 , INT_MAX);
        
        for(int i = 0 ; i < times.size() ; i++){
            int curr = times[i][0];
            int next = times[i][1];
            int cost = times[i][2];
            adj[curr].push_back({next , cost});
        }

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > q;
        vis[k] = 1;
        dist[k] = 0;
        q.push({k , 0});
        int sum = 0;

        while(!q.empty()){
            int node = q.top().first;
            int wei = q.top().second;
            q.pop();
            if(wei > dist[node]) continue;
            for(auto it : adj[node]){
                int nextnode = it.first;
                int cost = it.second;

                if(wei + cost < dist[nextnode]){
                    dist[nextnode] = wei + cost;
                    q.push({nextnode , dist[nextnode]});
                }
            }
        }
        int ans = 0;
        for(int i = 1 ; i <= n ; i++){
            if(dist[i] == INT_MAX) return -1;
            ans = max(ans , dist[i]);
        }
        return ans;
    }
};
