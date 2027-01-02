class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        sort(s.rbegin(),s.rend());
        bool found=false;
        char first=0;

        for(int i=0;i<n;i++){
            if(! isdigit(s[i])){
                continue;
            }
            if(! found){
                first=s[i];
                found=true;
            }else if(s[i] != first)
                return s[i]-'0';

        }
        
        return -1;
    }
};