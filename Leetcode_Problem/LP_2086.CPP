



class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();

        int countH = 0;
        int count = 0;

        // Count hamsters and empty spaces
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                countH++;
            } else {
                count++;
            }
        }

        // Not enough empty spaces
        if (count == 0) {
            return -1;
        }

        int buckets = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] != 'H') {
                continue;
            }

            // Already covered by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B') {
                continue;
            }

            // Check right side first
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                buckets++;
            }
            // Otherwise check left side
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                buckets++;
            }
            else {
                return -1;
            }
        }

        return buckets;
    }
};