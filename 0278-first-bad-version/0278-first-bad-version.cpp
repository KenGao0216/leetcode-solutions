// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, h = INT_MAX;
        int m = (h-l)/2+l;
        while(l<=h){
            if(!isBadVersion(m-1) && isBadVersion(m)) return m;
            else if(!isBadVersion(m)) l = m+1;
            else h = m-1;
            m = (h-l)/2 + l;
        }
        return -1;
    }
};