class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;

        int curMax = nums[0];
        int curMin = nums[0];
        int ans = nums[0];

        for(int i = 1; i < n; i++)
        {
            int tempMax = curMax;

            curMax = max({nums[i], tempMax * nums[i], curMin * nums[i]});
            curMin = min({nums[i], tempMax * nums[i], curMin * nums[i]});

            ans = max(curMax, ans);

        }

        return ans;
    }
};