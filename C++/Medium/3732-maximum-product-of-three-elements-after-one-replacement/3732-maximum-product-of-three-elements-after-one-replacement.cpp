class Solution {
public:
    using ll=long long;
    ll posMax=1e5,negMax= -1e5;

    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int zeros=0,neg=0;
        sort(nums.rbegin(),nums.rend());
        ll ans=1;

        for(int i=0;i<n;i++){
            if(nums[i]==0){
                zeros++;
            }
            if(nums[i] < 0)
                neg++;
        }
        if(zeros >= n-1 )
            return 0;

        ll opt1=1LL * nums[0] * nums[1] * posMax;
        ll opt2=1LL * nums[n-1] * nums[n-2] * posMax;
        ll opt3=1LL * nums[0] * nums[n-1] * negMax;

        return max({opt1,opt2,opt3});
        
    }
};