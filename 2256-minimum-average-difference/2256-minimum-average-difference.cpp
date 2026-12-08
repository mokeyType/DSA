class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        long long sum = 0;
        int n = nums.size();
        for(auto it : nums) sum+= (long long) it;

        long long val = 0;
        long long mini = LLONG_MAX;
        int mini_ind = -1;
        for(int i = 0;i<n;i++){
            val+= (long long) nums[i];
            long long a = val/(i+1);
            long long b = (i == n-1) ? 0 : (sum-val)/(n-i-1);

            if(abs(a-b) < mini){
                mini = abs(a-b);
                mini_ind = i;
            }
        }

        return mini_ind;
    }
};