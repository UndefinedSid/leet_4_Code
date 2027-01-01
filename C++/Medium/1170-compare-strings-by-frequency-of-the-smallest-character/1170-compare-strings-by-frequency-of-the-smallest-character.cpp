class Solution {
public:
    int findFreq(string& str){
        sort(str.begin(),str.end());
        int cnt=1;
        for(int i=0;i<str.size()-1;i++){
            if(str[i]==str[i+1]){
                cnt++;
            }else
                break;
        }
        return cnt;
    }

    vector<int> numSmallerByFrequency(vector<string>& queries, vector<string>& words) {
        int n=queries.size();
        vector<int> ans(n);
        vector<int>check(11,0);

        for(auto& str : words){
            int wordFreq=findFreq(str);
            check[wordFreq]++;
        }

        for(int q=0;q<n;q++){
            int queryFreq=findFreq(queries[q]);
            int count=0;
            for(int i=queryFreq+1;i<=10;i++){
                count += check[i];

            }
            ans[q]=count;
        }
        return ans;

    }
};