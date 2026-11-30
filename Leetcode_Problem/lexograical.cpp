
#include <iostream>
#include <vector>
#include <algorithm>

using std::cout;
using std::endl;
using std::vector;

vector<int> lexicographically(vector<int>& nums, int k) {
    int n = nums.size();

    vector<int> ans = nums;

    for (int i = 0; i <= n - k; i++) {
        vector<int> temp = nums;

        sort(temp.begin() + i, temp.begin() + i + k);

        ans = temp;
    }

    return ans;
}

int main() {
    vector<int> nums = {5, 1, 4, 3, 2};
    int k = 3;

    vector<int> ans = lexicographically(nums, k);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
