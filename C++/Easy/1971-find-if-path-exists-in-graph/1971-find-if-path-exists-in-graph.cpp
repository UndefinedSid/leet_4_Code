class Solution {
public:
    vector<int> rank;
    vector<int> parent;
    
    int find(int u){
        if(parent[u]==u)
            return u;

        return parent[u]=find(parent[u]);
    }

    void Union(int u,int v){
        int uPar=find(u);
        int vPar=find(v);

        if(uPar==vPar)
            return;

        if(rank[uPar] < rank[vPar])
            parent[uPar]=vPar;
        else if(rank[uPar] > rank[vPar])
            parent[vPar]=uPar;
        else{
            parent[uPar]=vPar;
            rank[vPar]++;
        }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        parent.resize(n);
        rank.resize(n,0);

        for(int u=0;u<n;u++){
            parent[u]=u;
        }

        for(auto& vec : edges){
            int u=vec[0];
            int v=vec[1];
            Union(u,v);
        }

        return find(source)==find(destination);

    }
};