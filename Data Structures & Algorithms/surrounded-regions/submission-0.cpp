class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        set<pair<int,int>> exposed;
        queue<pair<int,int>>q;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i =0; i<n; i++){
            if(board[i][0] == 'O'){
                q.push({i,0});
                vis[i][0] = 1;
                exposed.insert({i,0});
            }
            if(board[i][m-1] == 'O'){
                q.push({i,m-1});
                vis[i][m-1] = 1;
                exposed.insert({i,m-1});
            }
        }
        for(int i =1; i<m-1; i++){
            if(board[0][i] == 'O'){
                q.push({0,i});
                vis[0][i] = 1;
                exposed.insert({0,i});
            }
            if(board[n-1][i] == 'O'){
                q.push({n-1,i});
                vis[n-1][i] = 1;
                exposed.insert({n-1,i});
            }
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
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && vis[nrow][ncol] != 1 && board[nrow][ncol] == 'O'){
                    q.push({nrow,ncol});
                    vis[nrow][ncol] = 1;
                    exposed.insert({nrow,ncol});
                }
            }
        }

        for(int i =0; i<n; i++){
            for(int j =0; j<m; j++){
                if(exposed.find({i,j}) == exposed.end()){
                    board[i][j] = 'X';
                }
            }
        }
        
    }
};
