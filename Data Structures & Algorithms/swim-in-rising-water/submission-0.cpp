class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        priority_queue<pair<int , pair<int, int>> , vector<pair<int , pair<int , int>>> , greater<pair<int , pair<int , int>>>> pq;

        vector<vector<int>> vis(n, vector<int>(n, 0));
        pq.push({grid[0][0], {0 , 0}});
        vis[0][0] = 1;
        int dir[] = {1 , 0 , -1 , 0};
        int dic[] = {0 , - 1, 0 , 1};
        while(!pq.empty()){
            auto time = pq.top().first;
            auto cell = pq.top().second;
            pq.pop();
            int row = cell.first , col = cell.second;
            if(row == n - 1 && col == n - 1) return time;
            for(int i = 0 ; i < 4 ; i++){
                int nr = row + dir[i];
                int nc = col + dic[i];

                if(nr >= 0 && nr < n && nc >= 0 && nc < n && !vis[nr][nc]){
                    vis[nr][nc] = 1;
                    int newTime = max(grid[nr][nc] , time);
                    pq.push({newTime, {nr , nc}});
                }
            }
        }

        return -1;
    }
};
