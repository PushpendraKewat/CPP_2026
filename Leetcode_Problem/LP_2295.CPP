// 2295. Replace Elements in an Array

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        
        for(int j = 0; j < operations.size(); j++) {
            int from = operations[j][0];
            int to = operations[j][1];

            int idx = mp[from];

            nums[idx] = to;

            mp[to] = idx;
            mp.erase(from);
        }

        return nums;
    }
};

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        for(int j = 0; j < m; j++) {
            for(int i = 0; i < n; i++) {
                if(nums[i] == operations[j][0]) {
                    nums[i] = operations[j][1];
                    break;
                }
            }
        }
        return nums;
    }
};