// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st=1,end=n;
        int ans=-1;
        while(st < end){
            int mid=st + (end-st) / 2;
            if(isBadVersion(mid)){
                ans=mid;
                end=mid;
            }else{
                st=mid+1;
            }
        }
        return st;
    }
};