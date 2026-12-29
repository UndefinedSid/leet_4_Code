class Solution {
public:
    int maskDp[1 << 22];

    int bitmaskDp(int mask,int n,unordered_map<int,vector<int>>& adj,vector<int>& indegree,vector<int>& score){
        if(mask==(1 << n)-1)
            return 0;

        if(maskDp[mask] != -1)
            return maskDp[mask];

        int pos= __builtin_popcount(mask) + 1;
        int ans=INT_MIN;

        for(int i=0;i<n;i++){
            if(mask & (1 << i))
                continue;

            if(indegree[i] != 0)
                continue;

            for(int& v : adj[i]){
                indegree[v]--;
            }

            ans=max(ans,score[i] * pos + bitmaskDp(mask | (1 << i),n,adj,indegree,score));

            for(int &v : adj[i])
                indegree[v]++;
            
        }
        return maskDp[mask]=ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int,vector<int>> adj;
        vector<int> indegree(n,0);

        for(auto& vec: edges){
            int u=vec[0];
            int v=vec[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        memset(maskDp,-1,sizeof(maskDp));

        return bitmaskDp(0,n,adj,indegree,score);

    }
};