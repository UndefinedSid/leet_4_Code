class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        sort(s.rbegin(),s.rend());
        cout << s << '\n';
        bool found=false;
        set<char> st;

        for(int i=0;i<n;i++){
            if(! isdigit(s[i])){
                continue;
            }else{
                if(!st.count(s[i])){
                    if(found)
                        return s[i]-'0';

                    st.insert(s[i]);
                    found=true;      
                }
            }
        }
        
        return -1;
    }
};