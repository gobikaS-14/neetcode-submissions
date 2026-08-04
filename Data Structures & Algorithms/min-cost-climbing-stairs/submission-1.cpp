
class Solution {
public:
    int solve(vector<int>& cost, int n) {

        // Already at the starting positions
        if (n == 0 || n==1)
            return 0;

        return min(
            cost[n - 1] + solve(cost, n - 1),
            cost[n - 2] + solve(cost, n - 2)
        );
    }

    int minCostClimbingStairs(vector<int>& cost) {
        return solve(cost, cost.size());
    }
};