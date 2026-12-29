class Solution {
public:
    bool bfs(int curr, vector<int>& grp, unordered_map<int, vector<int>>& adj,
             int currGrp) {
        queue<int> qu;
        grp[curr] = currGrp;
        qu.push(curr);

        while (!qu.empty()) {
            int u = qu.front();
            qu.pop();

            for (int& v : adj[u]) {
                if (grp[v] == grp[u])
                    return false;

                if (grp[v] == -1) {
                    grp[v]=1-grp[u];
                    qu.push(v);
                }
            }
        }
        return true;
    }

    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        unordered_map<int, vector<int>> adj;
        vector<int> grp(n+1, -1);

        for (auto& vec : dislikes) {
            int u = vec[0];
            int v = vec[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int i = 0; i < n; i++) {
            if (grp[i] == -1) {
                if (!bfs(i, grp, adj, 1))
                    return false;
            }
        }
        return true;
    }
};