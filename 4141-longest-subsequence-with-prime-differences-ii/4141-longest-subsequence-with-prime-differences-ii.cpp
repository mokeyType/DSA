class Solution {
public:
    int dp[1000][1000][2];
    int solve(vector<int>&nums,vector<bool>&isPrime,int ind,int prev,bool start){
        if(ind == nums.size()) return 0;
        if(dp[ind][prev][start]!=-1) return dp[ind][prev][start];
        int diff = abs(nums[prev]-nums[ind]);
        int take = 0;
        int not_take = 0;
        if(isPrime[diff] || start == false) take = 1 + solve(nums,isPrime,ind+1,ind,(start == false) ? true : start);
        not_take = solve(nums,isPrime,ind+1,prev,start);

        return dp[ind][prev][start] = max(not_take,take);
    }
    int longestGoodSubsequence(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));
        int maxi = 0;
        for(int x : nums) maxi = max(maxi, x);

        vector<bool> isPrime(maxi + 1, true);
        isPrime[0] = false;
        if(maxi >= 1) isPrime[1] = false;

        for(int i = 2; i * i <= maxi; i++) {
            if(isPrime[i]) {
                for(int j = i * i; j <= maxi; j += i) {
                    isPrime[j] = false;
                }
            }
        }
        
        return solve(nums,isPrime,0,0,false);
    }
};