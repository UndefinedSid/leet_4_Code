class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int> freq,freq2;
        for(auto& str : words1){
            freq[str]++;
        }

        for(auto& str: words2){
            freq2[str]++;
        }
        int ans=0;
        for(auto& [str,cnt] : freq){
            if(cnt==1 && freq2[str]==1)
                ans++;
        }

        return ans;
    }
};