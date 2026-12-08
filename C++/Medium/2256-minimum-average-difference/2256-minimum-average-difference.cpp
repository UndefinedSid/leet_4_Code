class Solution {
public:
using ll=long long;

    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll> pre(n);
        pre[0] = nums[0];

        for (int i = 1; i < n; i++) {
            pre[i] = pre[i - 1] + nums[i];
        }

        ll ans=LLONG_MAX;
        int idx=0;

        for (int i = 0; i < n; i++) {
            ll av1=pre[i] / (i + 1);
            ll av2=(i==n-1) ? 0 : (pre[n-1] - pre[i]) / (n - i- 1);
            ll avg=abs(av1 - av2);
            if(avg < ans){
                ans=avg;
                idx=i;
            }

        }
        return idx;
    }
};