class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }

        for(auto& vec : operations){
            int oldVal=vec[0];
            int idx=mp[oldVal];
            nums[idx]=vec[1];
            mp[vec[1]]=idx;
        }

        return nums;
    }
};