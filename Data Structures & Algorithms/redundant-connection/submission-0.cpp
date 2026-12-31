class DisjointSet{
    vector<int> rank,parent;

public:
    DisjointSet(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i =0; i<=n; i++){
            parent[i] = i;
        }
    }
    int findUpar(int node){
        if(node == parent[node]) return node;
        return parent[node] = findUpar(parent[node]);
    }
    bool unionByRank(int u, int v){
        int ulp_u = findUpar(u);
        int ulp_v = findUpar(v);

        if(ulp_u == ulp_v) return false;

        if(rank[ulp_u]<rank[ulp_v]){
            parent[ulp_u] =  parent[ulp_v];
            return true;
        }
        else if(rank[ulp_v]<rank[ulp_u]){
            parent[ulp_v] =  parent[ulp_u];
            return true;
        }
        else{
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
            return true;
        }
    }
};


class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        DisjointSet Ds(n);

        for(int i =0; i<n; i++){
            int u = edges[i][0];
            int v = edges[i][1];
            bool ans = Ds.unionByRank(u,v);
            
            if(ans == false) return edges[i];
        }

        return {};
    }
};
