class Solution {
public:
    int solve(int index, int prevIndex, vector<int>& nums) {

        // Base case
        if (index == nums.size())
            return 0;

        // Option 1: Skip current element
        int notTake = solve(index + 1, prevIndex, nums);

        // Option 2: Take current element
        int take = 0;
        if (prevIndex == -1 || nums[index] > nums[prevIndex]) {
            take = 1 + solve(index + 1, index, nums);
        }

        return max(take, notTake);
    }

    int lengthOfLIS(vector<int>& nums) {
        return solve(0, -1, nums);
    }
};