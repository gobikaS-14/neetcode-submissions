class Solution {
public:
    int solve(vector<int>& nums, int i, int end) {

        if (i > end)
            return 0;

        return max(
            nums[i] + solve(nums, i + 2, end),
            solve(nums, i + 1, end)
        );
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

    

        return max(
            solve(nums, 0, n - 2),   // Exclude last house
            solve(nums, 1, n - 1)    // Exclude first house
        );
    }
};