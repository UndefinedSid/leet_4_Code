class Solution {
public:
    
    bool dfs(int u,unordered_map<int,vector<int>>& adj,vector<bool>& visited,stack<int>& st,vector<bool>& inRecursion){
        visited[u]=true;
        inRecursion[u]=true;

        for(int& v : adj[u]){
            if(inRecursion[v])
                return false;

            if(!visited[v]){
               if( dfs(v,adj,visited,st,inRecursion)==false)
                    return false;
            }
        }
        inRecursion[u]=false;
        st.push(u);

        return true;
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>> adj;
        vector<bool> visited(numCourses,false);
        vector<bool> inRecursion(numCourses,false);
        stack<int> st;

        for(auto& p : prerequisites){
            adj[p[1]].push_back(p[0]);
        }

        for(int i=0;i<numCourses;i++){
            if(!visited[i])
                if(dfs(i,adj,visited,st,inRecursion)==false)
                    return {};
        }

        vector<int> ans;
        while(! st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        return ans;

    }
};