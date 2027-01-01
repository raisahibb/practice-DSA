class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        map<int, int> mp;
        vector<int> result;
        for(int num : nums)
        {
            mp[num]++;
        }

        int n = nums.size() / 3;

        for(auto pair : mp)
        {
            if(pair.second > n)
            {
                result.push_back(pair.first);
            }
        }

        return result;
    }
};