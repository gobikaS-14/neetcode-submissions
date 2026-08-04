class Solution {
public:

    int solve(vector<int>& nums, int i, int end, vector<int>& dp) {

        // Base Case
        if (i > end)
            return 0;

        // Already computed
        if (dp[i] != -1)
            return dp[i];

        // Compute and store
        dp[i] = max(nums[i] + solve(nums, i + 2, end, dp),
                    solve(nums, i + 1, end, dp));

        return dp[i];
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        if (n == 1)
            return nums[0];

        // DP for Case 1
        vector<int> dp1(n, -1);

        // DP for Case 2
        vector<int> dp2(n, -1);

        int case1 = solve(nums, 0, n - 2, dp1);
        int case2 = solve(nums, 1, n - 1, dp2);

        return max(case1, case2);
    }
};