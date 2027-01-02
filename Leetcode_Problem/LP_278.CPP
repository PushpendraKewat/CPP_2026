// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

// 278. First Bad Version
class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(isBadVersion(mid)){
                // check if it's the first bad
                if(mid == 1 || !isBadVersion(mid - 1)){
                    return mid;
                }
                else{
                    high = mid - 1; // go left
                }
            }
            else{
                low = mid + 1;
            }
        }

        return -1;
    }
};