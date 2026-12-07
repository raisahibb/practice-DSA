class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        int prev1 = 0;
        int prev2 = 0;
        int result = prev2;
        
        for(int i = 2; i <= n; i++)
        {
            result = min(cost[i-1] + prev2, cost[i-2] + prev1);

            prev1 = prev2;
            prev2 = result;
        }

        return result;
    }
};