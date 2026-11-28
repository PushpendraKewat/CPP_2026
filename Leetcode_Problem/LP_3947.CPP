// 3947. Maximum Number of Items From Sale II
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        int cheapest = INT_MAX;

        // Step 1: Find cheapest price
        vector<int> freq(n + 1, 0);

        for (int i = 0; i < n; i++) {
            cheapest = min(cheapest, items[i][1]);
            freq[items[i][0]]++;
        }

        // Step 2: Count divisible factors
        for (int i = 1; i <= n; i++) {
            for (int j = 2 * i; j <= n; j += i) {
                freq[i] += freq[j];
            }
        }

        // Step 3: Group profitable purchases by price
        map<int, long long> cost_count;

        for (int i = 0; i < n; i++) {
            int cost = items[i][1];
            int count = freq[items[i][0]] - 1;

            if (count > 0 && cost <= 2LL * cheapest) {
                cost_count[cost] += count;
            }
        }

        // Step 4: Greedy purchasing
        long long total = 0;

        for (auto& [cost, count] : cost_count) {
            long long include = min(count, (long long)budget / cost);

            total += 2 * include;
            budget -= include * cost;
        }

        // Step 5: Spend remaining budget on cheapest items
        total += budget / cheapest;

        return (int)total;
    }
};
