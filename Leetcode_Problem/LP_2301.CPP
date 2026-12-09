2301. Match Substring After Replacement
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        bool mp[128][128] = {};
        for (int i = 0; i < 128; i++) {
            mp[i][i] = true;
        }

        for (int i = 0; i < mappings.size(); i++) {
            char a = mappings[i][0];
            char b = mappings[i][1];

            mp[a][b] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Check every possible starting position
        for (int i = 0; i <= n - m; i++) {

            int j;

            for (j = 0; j < m; j++) {

                if (mp[sub[j]][s[i + j]] == false) {
                    break;
                }
            }

            // All characters matched
            if (j == m) {
                return true;
            }
        }

        return false;
    }
};