1202. Smallest String With Swaps
class Solution {
public:
    vector<int> parent, size;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (size[a] < size[b]) {
            swap(a, b);
        }

        parent[b] = a;
        size[a] += size[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();

        parent.resize(n);
        size.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Step 1: Connect indices
        for (int i = 0; i < pairs.size(); i++) {
            unite(pairs[i][0], pairs[i][1]);
        }

        // Step 2: Group characters
        vector<vector<char>> groups(n);

        for (int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push_back(s[i]);
        }

        // Step 3: Sort each component
        for (int i = 0; i < n; i++) {
            sort(groups[i].begin(), groups[i].end(), greater<char>());
        }

        // Step 4: Construct answer
        string ans = "";

        for (int i = 0; i < n; i++) {
            int root = find(i);

            ans.push_back(groups[root].back());
            groups[root].pop_back();
        }

        return ans;
    }
};