class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n=words.size();
        int ans=0;

        for(auto& wd : words){
            string str=wd;
            if(s.find(str)==0){
                ans++;
            }
        }
        return ans;
    }
};