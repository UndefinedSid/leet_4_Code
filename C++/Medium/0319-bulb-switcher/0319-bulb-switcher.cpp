class Solution {
public:
    using ll=long long;
    int bulbSwitch(int n) {
        int ans=0;
        if(n==0)
            return 0;
        
        if(n==1)
            return 1;
        
        for(ll i=1;i*i<= n;i++){
            ans++;
        }

        return ans;
    }
};