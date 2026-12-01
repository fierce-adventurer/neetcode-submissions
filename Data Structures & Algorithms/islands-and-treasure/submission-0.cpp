class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> q;

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if( grid[i][j] == 0){
                    q.push({i , j});
                }
            }
        }

        int delrow[] = {-1 , 0 , 1 , 0};
        int delcol[] = {0 , 1 , 0 , -1};
        while(!q.empty()){
            int nrow = q.front().first;
            int ncol = q.front().second;
            q.pop();
            for(int i = 0 ; i < 4 ; i++){
                int nr = nrow + delrow[i];
                int nc = ncol + delcol[i];

                if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 2147483647){
                    grid[nr][nc] = grid[nrow][ncol] + 1;
                    q.push({nr , nc});
                }
            }
        }
    }

};
