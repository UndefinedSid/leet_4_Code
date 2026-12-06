class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        vector<vector<int>> ans;

        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indegree,outdegree;

        for(auto& p : pairs){
            int u=p[0];
            int v=p[1];

            adj[u].push_back(v);
            indegree[v]++;
            outdegree[u]++;
        }

        vector<int> path;
        int stNode=pairs[0][0];

        for(auto& it : adj){
            int node=it.first;
            if(outdegree[node] - indegree[node] == 1){
                stNode=node;
                break;
            }
        }

        stack<int> st;
        st.push(stNode);

        while(! st.empty()){
            int curr=st.top();
            if(adj[curr].empty()){
                path.push_back(curr);
                st.pop();
            }else{
                int ngbr=adj[curr].back();
                adj[curr].pop_back();
                st.push(ngbr);
            }
        }

        reverse(path.begin(),path.end());

        for(int i=0;i<path.size()-1;i++){   
            ans.push_back({path[i],path[i+1]});
        }

        return ans;
    }
};