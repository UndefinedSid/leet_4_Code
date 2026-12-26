class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> ans;
        vector<int> freq(101,0);
        for(int num : bulbs){
            freq[num]++;
        }

        for(int i=0;i<freq.size();i++){
            if(freq[i] % 2 != 0)
                ans.push_back(i);
        }

        return ans;
    }
};