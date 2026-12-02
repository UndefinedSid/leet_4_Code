class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x){
        if(x == parent[x])
            return x;

        return parent[x]=find(parent[x]);
    }

    void Union(int x,int y){
        int parentX=find(x);
        int parentY=find(y);

        if(parentX == parentY)
            return;

        if(rank[parentX] > rank[parentY])
            parent[parentY]=parentX;
        else if(rank[parentX] < rank[parentY])
            parent[parentX]=parentY;
        else{
            parent[parentX]=parentY;
            rank[parentY]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();

        parent.resize(n);
        rank.assign(n,0);

        for(int i=0;i<n;i++)
            parent[i]=i;

        for(auto& p : pairs)
            Union(p[0],p[1]);

        unordered_map<int,vector<int>> mp;

        for(int i=0;i<n;i++)
            mp[find(i)].push_back(i);

        for(auto& [root,indices] : mp){
            string chars;
            for(int idx : indices){
                chars += s[idx];
            }

            sort(chars.begin(),chars.end());

            for(int k=0;k<indices.size();k++){
                s[indices[k]]=chars[k];
            }
        }
        return s;
    }
};