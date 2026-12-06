class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,0);

        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]){
                nums[i] *= 2;
                nums[i+1]=0;
            }
            
        }

        int idx=0;
        for(int val : nums){
            if(val != 0){
                ans[idx]=val;
                idx++;
            }
        }

        return ans;
    }
};