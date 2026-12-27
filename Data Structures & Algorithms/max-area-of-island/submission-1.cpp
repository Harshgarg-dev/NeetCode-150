class Solution {
private:
    int bfs(vector<vector<int>>& grid, int row, int col, vector<vector<int>>& vis){
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>> q;
        q.push({row, col});
        vis[row][col] = 1;
        int drow[] = {-1,0,+1,0};
        int dcol[] = {0,1,0,-1};

        int ans =0;

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            ans++;
            q.pop();
            for(int i=0; i<4; i++){
                int nrow = r + drow[i];
                int ncol = c + dcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && vis[nrow][ncol]!= 1 && grid[nrow][ncol]==1){
                    q.push({nrow, ncol});
                    vis[nrow][ncol] = 1;
                }
            } 
        }
        return ans;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n, vector<int>(m,0));
       
        int maxAREA = INT_MIN;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 1 && vis[i][j] == 0) {
                    maxAREA = max( maxAREA ,bfs(grid, i, j, vis));
                }
            }
        }

        return (maxAREA == INT_MIN) ? 0 : maxAREA;
        
    }
};
