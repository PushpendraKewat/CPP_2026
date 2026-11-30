/*Problem: Lexicographically Largest Array After Sorting a Subarray
You are given an integer array arr of size n and an integer k, representing the window size.

You can perform the following operation:
1. Consider every possible contiguous subarray (window) of length k in the original array.
2. Sort the selected window in ascending order.
3. Replace the elements of that window with the sorted elements, keeping all elements outside the window unchanged.
4. Generate a resulting array for each possible window.
Your task is to return the lexicographically largest array among all the resulting arrays.

Two arrays are compared lexicographically by comparing their elements from left to right. The array with the larger element at the first differing position is considered lexicographically larger.
*/
class Solution {
public:
    vector<int> largestArray(vector<int>& arr, int k) {
        int n = arr.size();

        vector<int> ans;

        for (int i = 0; i <= n - k; i++) {
            vector<int> temp = arr;

            sort(temp.begin() + i, temp.begin() + i + k);

            if (ans.empty() || temp > ans) {
                ans = temp;
            }
        }

        return ans;
    }
};
