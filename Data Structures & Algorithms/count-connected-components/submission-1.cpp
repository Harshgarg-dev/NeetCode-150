class Solution {
private:
    void dfs(vector<vector<int>>& adj, vector<int>& vis, int i){
        vis[i] = 1;
        for(auto it: adj[i]){
            if(vis[it] == 0){
                dfs(adj, vis, it);
            }
        }
    }
    
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for(int i =0; i< edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(n,0);
        int ans = 0;
        for(int i =0; i<n; i++){
            if(vis[i] == 0){
                dfs(adj, vis, i);
                ans++;
            }
        }

        return ans;
    }
};
