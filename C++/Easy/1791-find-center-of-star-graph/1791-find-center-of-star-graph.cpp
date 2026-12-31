class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int, vector<int>> adj;

        for (auto& vec : edges) {
            int u = vec[0];
            int v = vec[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int u = 1; u <= n+1; u++) {
            if(adj[u].size()==n)
                return u;
        }
        return -1;
    }
};