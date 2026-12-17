class Solution {
public:
    vector<int> par, rank;

    int find(int x){
        if(par[x] == x){
            return x;
        }
        return par[x] = find(par[x]); // Path compression can be applied here for optimization
    }

    void unionbyrank(int a, int b){
        int parA = find(a);
        int parB = find(b);

        if(parA == parB){
            return;
        }
        if(rank[parA] == rank[parB]){
            par[parB] = parA;
            rank[parA]++;
        }
        else if(rank[parA] > rank[parB]){
            par[parB] = parA;
        }
        else{
            par[parA] = parB;
        }

    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        par.resize(n+1);
        rank.resize(n+1, 0);

        for(int i=0; i<n; i++){
            par[i] = i;
        }

        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];

            if(find(u) == find(v)){
                return {u, v};
            }

            unionbyrank(u, v);
        }
        return {};
    }
};