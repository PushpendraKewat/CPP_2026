3983. Subsequence After One Replacement
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        string str = s;

        int n = str.size(), m = t.size();

        vector<int> pre(n + 1, 1e9);
        vector<int> suf(n + 1, -1);

        pre[0] = -1;

        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != str[i]) j++;

            if (j == m) break;

            pre[i + 1] = j;
            j++;
        }

        if (pre[n] != 1e9)
            return true;

        suf[n] = m;
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != str[i]) j--;

            if (j < 0) break;

            suf[i] = j;
            j--;
        }

        for (int i = 0; i < n; i++) {
            if (pre[i] != 1e9 &&
                suf[i + 1] != -1 &&
                pre[i] < suf[i + 1] - 1)
                return true;
        }

        return false;
    }
};