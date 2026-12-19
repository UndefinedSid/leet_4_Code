class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string str="";
        
        for(auto& wd :words){
            str += wd;
            if(str==s){
                return true;
                break;
            }
        }
        return false;
    }
};