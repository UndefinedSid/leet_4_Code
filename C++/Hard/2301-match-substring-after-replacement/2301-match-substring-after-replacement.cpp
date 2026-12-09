class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;
        for(auto& mapp : mappings){
            mp[mapp[0]].insert(mapp[1]);
        }

        int m=s.size();
        int n=sub.size();

        for(int i=0;i<=m-n;i++){
            bool check=true;
            for(int j=0;j<n;j++){
                if(s[i+j] != sub[j] && !mp[sub[j]].count(s[i+j])){
                    check=false;
                    break;
                }
            }
            if(check){
                return true;
            }
        }

        return false;
    }
};