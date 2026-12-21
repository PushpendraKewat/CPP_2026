// 2104. Sum of Subarray Ranges

// brute force
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long n = nums.size();
        long long ans = 0;

        for(int i=0;i<n;i++){
            int mini = nums[i];
            int maxi = nums[i];
            for(int j=i;j<n;j++){
                mini = min(mini,nums[j]);
                maxi = max(maxi,nums[j]);

                ans += (maxi-mini);
            }
        }
        return ans;
    }
};


// optimize usign stack 
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> pge(n, -1), nge(n, n);
        vector<int> pse(n, -1), nse(n, n);

        stack<int> st;

        // Previous Greater Element
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            if(!st.empty()) {
                pge[i] = st.top();
            }

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Greater Element
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            if(!st.empty()) {
                nge[i] = st.top();
            }

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Previous Smaller Element
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            if(!st.empty()) {
                pse[i] = st.top();
            }

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Smaller Element
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            if(!st.empty()) {
                nse[i] = st.top();
            }

            st.push(i);
        }

        long long maxSum = 0;
        long long minSum = 0;

        for(int i = 0; i < n; i++) {
            long long leftMax = i - pge[i];
            long long rightMax = nge[i] - i;

            long long leftMin = i - pse[i];
            long long rightMin = nse[i] - i;

            maxSum += (long long)nums[i] * leftMax * rightMax;
            minSum += (long long)nums[i] * leftMin * rightMin;
        }

        return maxSum - minSum;
    }
};