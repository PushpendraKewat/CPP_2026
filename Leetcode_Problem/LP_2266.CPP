// 2262. Total Appeal of A String

// BRUTE FORCE
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            vector<int> freq(26, 0);
            int distinct = 0;

            for (int j = i; j < n; j++) {
                if (freq[s[j] - 'a'] == 0)
                    distinct++;
                freq[s[j]-'a']++;
                ans += distinct;
            }
        }

        return ans;
    }
};



// optimization
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> prev_idx(26, -1);
        long long ans = 0;

        for (int i = 0; i < n; i++) {

            int prev = prev_idx[s[i] - 'a'];
            long long contribution = 1LL * (i - prev) * (n - i);
            ans += contribution;
            prev_idx[s[i] - 'a'] = i;
        }

        return ans;
    }
};