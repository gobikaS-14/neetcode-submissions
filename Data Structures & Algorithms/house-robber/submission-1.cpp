class Solution {
public:
    int solve(vector<int>& nums, int i) {

        // Base Case
        if (i >= nums.size())
            return 0;

        // Two choices:
        // 1. Rob current house
        // 2. Skip current house
        return max(nums[i] + solve(nums, i + 2),
                   solve(nums, i + 1));
    }

    int rob(vector<int>& nums) {
        return solve(nums, 0);
    }
};