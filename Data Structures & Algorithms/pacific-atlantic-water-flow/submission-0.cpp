class Solution {
    vector<int> delrow = {1 , 0 , -1 , 0};
    vector<int> delcol = {0 , -1  , 0 , 1};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        
        vector<vector<bool>> pac(m , vector<bool>(n , false));
        vector<vector<bool>> atl(m , vector<bool>(n , false));

        for(int r = 0 ; r < m ; r++){
            dfs(r , 0 , pac , heights);
            dfs(r , n - 1 , atl  , heights);
        }

        for(int c = 0 ; c < n ; c++){
            dfs(0 , c , pac , heights);
            dfs(m - 1 , c , atl  , heights);
        }
        vector<vector<int>> res;
        for(int r = 0 ; r < m ; r++){
            for(int c = 0 ; c < n ; c++){
                if(pac[r][c] && atl[r][c]){
                    res.push_back({r,c});
                }
            }
        }
    
        return res;
    }

    void dfs(int row , int col ,vector<vector<bool>>& oc , vector<vector<int>>& heights){
        int m = heights.size();
        int n = heights[0].size();
        oc[row][col] = true;
        for(int i = 0 ; i < 4 ; i++){
            int nr = row + delrow[i];
            int nc = col + delcol[i];

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && !oc[nr][nc] && heights[nr][nc] >= heights[row][col]){
                dfs(nr , nc , oc , heights);
            }
        }
    }
};
