class Solution {
public:
    bool solve(int idx, string &s, vector<string>& wordDict, vector<int>& dp)
    {
        int n = s.length();
        if(idx == n) return true;
        if(dp[idx] != -1) return dp[idx];

        for(int i = 1; idx + i <= n; i++)
        {
            string temp = s.substr(idx, i);

            if(find(wordDict.begin(), wordDict.end(), temp) != wordDict.end() && solve(idx + i, s, wordDict,dp))
            {
                return dp[idx] = 1;
            }
        }
        return dp[idx] = 0;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int> dp(s.length(), -1);
        return solve(0, s, wordDict, dp);
    }
};