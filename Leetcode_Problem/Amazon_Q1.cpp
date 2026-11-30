/*You are given an array arr consisting of binary digits 0 and 1.

Your task is to sort the array so that all zeros (0) are placed at one end and all ones (1) are placed at the other end.

You can swap any two adjacent elements of the array.

Find and return the minimum number of adjacent swaps required to sort the array.

Either arrangement is acceptable:
- All 0s followed by all 1s.
- All 1s followed by all 0s.
*/
class Solution {
public:
    int minMoves(vector<int>& arr) {
        int n = arr.size();

        // Base case
        if (n <= 1) {
            return 0;
        }

        int ones = 0;
        int zeros = 0;

        int zeroLeft = 0;
        int oneLeft = 0;

        // Count swaps to place all 0s on the left
        for (int i = 0; i < n; i++) {
            if (arr[i] == 1) {
                ones++;
            } else {
                zeroLeft += ones;
            }
        }

        // Count swaps to place all 1s on the left
        for (int i = 0; i < n; i++) {
            if (arr[i] == 0) {
                zeros++;
            } else {
                oneLeft += zeros;
            }
        }

        return min(zeroLeft, oneLeft);
    }
};
