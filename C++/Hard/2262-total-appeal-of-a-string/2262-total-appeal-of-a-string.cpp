class Solution {
public:
using ll=long long;

    long long appealSum(string s) {
        int n=s.size();
        vector<int> last(26,-1);
        int curr=0;
        ll ans=0;

        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            curr += i - last[ch];
            last[ch]=i;
            ans += curr;

        }     
        return ans;   
    }
};