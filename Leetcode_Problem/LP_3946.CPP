// 3946. Maximum Number of Items From Sale I
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> facs(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) {
                    facs[i]++;
                }
            }
        }
        vector<vector<int>> a;
        for (int i = 0; i < n; i++) {
            a.push_back({items[i][1], facs[i] + 1});
        }
        sort(a.begin(), a.end(), greater<vector<int>>());
        const int NEG = -1000000000;

        vector<int> dp(budget + 1, NEG);
        dp[0] = 0;
        int ans = 0;
        int i = 0;
        while (i < n) {
            int p = a[i][0];
            vector<int> cur(budget + 1, NEG);
            int j = i;
            while (j < n && a[j][0] == p) {
                int value = a[j][1];
                for (int c = budget; c >= p; c--) {
                    if (dp[c - p] != NEG) {
                        cur[c] = max(cur[c], dp[c - p] + value);
                    }
                    if (cur[c - p] != NEG) {
                        cur[c] = max(cur[c], cur[c - p] + value);
                    }
                }
                j++;
            }

            for (int c = 0; c <= budget; c++) {
                if (cur[c] != NEG) {
                    ans = max(ans, cur[c] + (budget - c) / p);
                }
            }

            for (int k = i; k < j; k++) {
                int value = a[k][1];

                for (int c = budget; c >= p; c--) {
                    if (dp[c - p] != NEG) {
                        dp[c] = max(dp[c], dp[c - p] + value);
                    }
                }
            }

            i = j;
        }

        return ans;
    }
};
