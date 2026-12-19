class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n=sentence.size();
        stringstream ss(sentence);
        string wd;
        int cnt=0;

        while(ss >> wd){
            cnt++;
            if(wd.find(searchWord)==0){
                return cnt;
            }
        }
        return -1;
    }
};