class Solution {
private:
    void bfs(vector<vector<char>>& grid, int row, int col, vector<vector<int>>& vis){
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>> q;
        q.push({row, col});
        int drow[] = {-1,0,+1,0};
        int dcol[] = {0,1,0,-1};

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            for(int i=0; i<4; i++){
                int nrow = r + drow[i];
                int ncol = c + dcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && vis[nrow][ncol]!=1 && grid[nrow][ncol]=='1'){
                    q.push({nrow, ncol});
                    vis[nrow][ncol] = 1;
                }
            } 
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>> q;

        vector<vector<int>> vis(n, vector<int>(m,0));

        for(int i = 0; i<n; i++){
            for(int j =0; j<m; j++){
                if(grid[i][j] == '1'){
                    q.push({i,j});
                }
              
            }
        }

        
        int count = 0;
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            if(vis[r][c] != 1){
                count++;
                bfs(grid, r, c, vis);
            }
        }

        return count;
    }
};
