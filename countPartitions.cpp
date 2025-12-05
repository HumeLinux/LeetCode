class Solution {
public:
    int countPartitions(vector<int>& nums) 
    {
        return reduce(nums.begin(), nums.end()) % 2 ? 0 : nums.size() - 1;
    }
};