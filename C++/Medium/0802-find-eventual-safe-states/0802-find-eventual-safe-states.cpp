class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> indegree(n, 0);
        vector<vector<int>> revAdj(n);

        for (int i = 0; i < n; i++) {
            for (int v : graph[i]) {
                revAdj[v].push_back(i);
                indegree[i]++;
            }
        }

        queue<int> qu;

        for (int j=0;j<n;j++) {
            if(indegree[j]==0)
                qu.push(j);
        }

        vector<bool> safe(n,false);
        while(!qu.empty()){
            int u=qu.front();
            qu.pop();
            safe[u]=true;

            for(int prev: revAdj[u]){
                indegree[prev]--;
                if(indegree[prev]==0)
                    qu.push(prev);
            }
        }

        vector<int> ans;
        for(int i=0;i<n;i++){
            if(safe[i]==true)
                ans.push_back(i);
        }
        
        return ans;

    }
};