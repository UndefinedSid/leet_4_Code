class Solution {
public:
    using ll=long long;

    int waysToSplitArray(vector<int>& nums) {
        int n=nums.size();
        vector<ll> pre(n);
        pre[0]=nums[0];

        for(int i=1;i<n;i++){
            pre[i]=pre[i-1] + nums[i];
        }
        int ans=0;

        for(int i=0;i<n-1;i++){
            ll sum1=pre[i];
            ll sum2=pre[n-1] - pre[i];
            if(sum1 >= sum2){
                ans++;
            }
        }
        return ans;
    }
};