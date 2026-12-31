class DisjointSet{
    vector<int> parent, rank;
public:
    DisjointSet(int n){
        parent.resize(n+1);
        rank.resize(n+1,0);
        for(int i =0; i<=n; i++){
            parent[i] = i;
        }
    }

    int findUpar(int node){
        if(parent[node] == node) return node;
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
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1) return false;
        
        DisjointSet Ds(n);
        
        int components = n;
        for(int i =0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            bool ans = Ds.unionByRank(u,v);
            
            if(ans == false) return false;

            components--;
        }
    

        if(components>1) return false;

        return true;

    }
};
