class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int> freq(26,0);
        for(auto& ch : s){
            freq[ch-'a']++;
        }
        int ans=0;
        sort(freq.rbegin(),freq.rend());
        int cnt=0;

        for(auto& val : freq){
            if(cnt >= k){
                ans += val;
            }
            cnt++;
        }
        return ans;
    }
};