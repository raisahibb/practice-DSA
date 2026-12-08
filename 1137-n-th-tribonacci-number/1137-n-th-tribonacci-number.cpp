class Solution {
public:
    int solve(int n, vector<int>& dp)
    {
        if(n == 0) return 0;
        if(n == 1 || n == 2) return 1;

        if(dp[n] != -1)
        {
            return dp[n];
        }

        int x = solve(n - 1, dp);
        int y = solve(n - 2, dp);
        int z = solve(n - 3, dp);

        dp[n] = x + y + z;
        return dp[n];
    }

    int tribonacci(int n) {
        vector<int> dp(n+1, -1);
        return solve(n, dp);
    }
};