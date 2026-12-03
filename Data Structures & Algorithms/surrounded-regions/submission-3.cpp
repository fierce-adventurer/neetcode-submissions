class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> vis( m , vector<int> (n , 0));

        int delrow[] = {1 , 0 , -1 , 0};
        int delcol[] = {0 , -1 , 0 , 1};
        for(int i = 0 ; i < m ; i++){
            if(vis[i][0] == 0 && board[i][0] == 'O') dfs(i , 0 , delrow , delcol , vis , board);
        }
        for(int i = 0 ; i < m ; i++){
            if(vis[i][n - 1] == 0 && board[i][n - 1] == 'O') dfs(i , n - 1 , delrow , delcol , vis , board);
        }
        for(int j = 0 ; j < n ; j++){
            if(vis[0][j] == 0 && board[0][j] == 'O') dfs(0 , j , delrow , delcol , vis , board);
        }
        for(int j = 0 ; j < n ; j++){
            if(vis[m - 1][j] == 0 && board[m - 1][j] == 'O') dfs(m - 1 , j , delrow , delcol , vis , board);
        }


        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(vis[i][j] == 0 && board[i][j] == 'O'){
                    board[i][j] = 'X';
                    vis[i][j] = 1;
                }
            }
        }
    }

    void dfs(int r , int c , int delrow[] , int delcol[] , vector<vector<int>>& vis , vector<vector<char>>& board){
        vis[r][c] = 1;

        int m = board.size();
        int n = board[0].size();

        for(int i = 0 ; i < 4 ; i++ ){
            int nr = r + delrow[i];
            int nc = c + delcol[i];

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && vis[nr][nc] == 0 && board[nr][nc] == 'O'){
                dfs(nr , nc , delrow , delcol , vis , board);
            }
        }

    }
};
