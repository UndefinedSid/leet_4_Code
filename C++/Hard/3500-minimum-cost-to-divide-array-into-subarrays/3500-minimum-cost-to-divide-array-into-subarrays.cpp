class Solution {
public:
    using ll=long long;
    int n;
    ll dp[1001];

    ll finder(int l,int k,vector<ll>& preNum,vector<ll>& preCost){
        if(l==n)
            return 0;

        if(dp[l] != -1)
            return dp[l];

        ll ans=LLONG_MAX;

        ll costBeforeStart  = (l > 0) ? preCost[l-1] : 0;
        ll remainingCostSum = preCost[n-1] - costBeforeStart;

        for(int r=l;r<n;r++){
            ll subarrayCostSum = preCost[r] - costBeforeStart; 
            
            ll currSubArrayCost = (preNum[r] * subarrayCostSum) + (k * remainingCostSum);

            ans = min(ans, currSubArrayCost + finder(r+1, k, preNum, preCost));
        }
        return dp[l]=ans;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n=nums.size();
        vector<ll> preNum(n),preCost(n);
        preNum[0]=nums[0];
        preCost[0]=cost[0];

        for(int j=1;j<n;j++){
            preNum[j]=preNum[j-1] + nums[j];
            preCost[j]=preCost[j-1] + cost[j];
        }
        memset(dp,-1,sizeof(dp));
        
        return finder(0,k,preNum,preCost);
    }
};