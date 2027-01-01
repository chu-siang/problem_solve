// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1;
        int r = n;
        
        while (l < r) {
            int m = l + (r - l) / 2;
            if (isBadVersion(m)) {
                r = m;      // m might be the first bad version
            } else {
                l = m + 1;  // first bad version must be after m
            }
        }
        
        return l;
    }
};
