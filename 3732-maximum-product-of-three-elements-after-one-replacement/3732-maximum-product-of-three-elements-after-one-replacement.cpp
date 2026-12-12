class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(auto &it : nums) it = abs(it);

        sort(nums.begin(),nums.end());

        int n = nums.size();

        return (long long) 1e5 * nums[n-1] * nums[n-2];
    }
};