class Solution {
public:
    using ll=long long;
    ll lcm(ll x,ll y){
        return (x / std::gcd(x,y)) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ans=0;
        ll l=1;
        ll ab=lcm(a,b);
        ll bc=lcm(b,c);
        ll ac=lcm(a,c);
        ll abc=lcm(ab,c);
        ll r=2e9;

        while(l <= r){
            ll mid=l + (r-l) / 2;
            ll cnt=mid / a + mid / b + mid / c - mid/ ab - mid/bc -mid/ac + mid/ abc;
            if(cnt >= n){
                ans=mid;
                r=mid-1;
            }else
                l=mid+1;
        }
        return ans;
    }
};