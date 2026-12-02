class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        int fresh = 0;
        queue<pair<int, int>> q;

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] == 2){
                    q.push({i , j});
                }
                else if(grid[i][j] == 1) fresh++;
            }
        }


        int delrow[] = {1 , 0 , -1 , 0};
        int delcol[] = {0 , -1 , 0 , 1};
        while(!q.empty() && fresh > 0){
            int sz = q.size();
            for(int it = 0 ; it < sz ; it++){
                int nrow = q.front().first;
                int ncol = q.front().second;
                q.pop();
                for(int i =  0 ; i < 4 ; i++){
                    int nr = nrow + delrow[i];
                    int nc = ncol + delcol[i];

                    if(nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == 1){
                        grid[nr][nc] = 2;
                        fresh--;
                        q.push({nr , nc});
                    }
                }
            }
            ans++;
        }
    
        return (fresh == 0) ? ans : -1;
    }
};
