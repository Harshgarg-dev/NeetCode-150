class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        set<pair<int,int>> pasific;
        set<pair<int,int>> atlantic;

        int n = heights.size();
        int m = heights[0].size();
//Pacific Hash SET
        queue<pair<int,int>> q;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i =0; i<n; i++){
            q.push({i,0});
            vis[i][0] = 1;
            pasific.insert({i,0});
        }
        for(int i =0; i<m; i++){
            q.push({0,i});
            vis[0][i] = 1;
            pasific.insert({0,i});
        }
        
        int drow[] = {-1,0,+1,0};
        int dcol[] = {0,1,0,-1};
        
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i =0; i<4; i++){
                int nrow = r + drow[i];
                int ncol = c + dcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && vis[nrow][ncol] != 1 && heights[nrow][ncol] >= heights[r][c]){
                    q.push({nrow,ncol});
                    vis[nrow][ncol] = 1;
                    pasific.insert({nrow,ncol});
                }
            }
            
        }

//Atlantic hash SET
         
        vis = vector<vector<int>>(n, vector<int>(m, 0));
        for(int i =0; i<n; i++){
            q.push({i,m-1});
            vis[i][m-1] = 1;
            atlantic.insert({i,m-1});
        }
        for(int i =0; i<m; i++){
            q.push({n-1,i});
            vis[n-1][i] = 1;
            atlantic.insert({n-1,i});
        }
        
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i =0; i<4; i++){
                int nrow = r + drow[i];
                int ncol = c + dcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && vis[nrow][ncol] != 1 && heights[nrow][ncol] >= heights[r][c]){
                    q.push({nrow,ncol});
                    vis[nrow][ncol] = 1;
                    atlantic.insert({nrow,ncol});
                }
            }
            
        }


        vector<vector<int>> ans;
        for(int i =0; i<n; i++){
            for(int j =0; j<m; j++){
                if(pasific.find({i,j}) != pasific.end() && atlantic.find({i,j}) != atlantic.end()){
                    ans.push_back({i,j});
                }
            }
        }

        return ans;

    }
};
