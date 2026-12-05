class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        string ans="";
        for(int i=0;i<n;i++){
            if(! ans.empty() && (abs(ans.back()-s[i])==1 || abs(ans.back() - s[i])==25)){
                ans.pop_back();

            }else
                ans.push_back(s[i]);
        }
        return ans;
    }
};