// 3842. Toggle Light Bulbs
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> state(101, false);

        for (int i = 0; i < bulbs.size(); i++) {
            state[bulbs[i]] = !state[bulbs[i]];
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (state[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};


class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> on;

        for (int i = 0; i < bulbs.size(); i++) {
            if (on.find(bulbs[i]) != on.end()) {
                on.erase(bulbs[i]);
            } else {
                on.insert(bulbs[i]);
            }
        }

        vector<int> ans(on.begin(), on.end());
        sort(ans.begin(), ans.end());

        return ans;
    }
};