class Solution {
public:
    int n;

    bool dfs(unordered_map<int,vector<int>>& adj,int currNd,vector<int>& color,int currColor){
        color[currNd]=currColor;

        for(auto& v : adj[currNd]){
            
            if(color[currNd]==color[v]){
                return false;
            }

            if(color[v]==-1){
                int nxtColor=1-currColor;
                if(dfs(adj,v,color,1-currColor)==false)
                    return false;

            }
        }
        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        n = graph.size();
        vector<int> color(n, -1);

        unordered_map<int, vector<int>> adj;
        for (int u = 0; u < n; u++) {
            for (auto& vec : graph[u]) {
                adj[u].push_back(vec);
            }
        }

        for(int u=0;u<n;u++){
            if(color[u]==-1){
                if(! dfs(adj,u,color,1))
                    return false;
            }
        }
        return true;
    }
};