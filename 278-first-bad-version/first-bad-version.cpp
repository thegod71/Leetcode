// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start=1,right=n;
        while(start<right){
            int mid=start+(right-start)/2;
            if(isBadVersion(mid)) right= mid;
            else start=mid+1;
        }
        return start;
    }
};