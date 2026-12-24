// 319. Bulb Switcher 

// optimize
class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};

// BRTUE FORCE
class Solution {
public:
    int bulbSwitch(int n) {
        if(n == 0 || n == 1) return n;

        vector<int> v(n + 1, false);
        int ans = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = i; j <= n; j += i) {
                if(v[j] == true) v[j] = false;
                else v[j] = true;
            }
        }

        for(int i = 1; i <= n; i++) {
            if(v[i] == true) {
                ans++;
            }
        }

        return ans;
    }
};