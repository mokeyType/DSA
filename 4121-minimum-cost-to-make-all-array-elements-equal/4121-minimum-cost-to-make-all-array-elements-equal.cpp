class Solution {
public:
    long long minCost(vector<int>& nums) {
        long long ans = LLONG_MAX;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            int j = i;
            while(j<n && nums[i] == nums[j])j++;
            j--;
            if(i == 0 && j == 0 || i == n-1 && j == n-1) continue;
            long long left = i , right = n - j - 1;

            ans = min(ans,(left*nums[i]) + (nums[i]*right));
            i = j;
        }
        return ans;
    }
};