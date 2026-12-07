class Solution {
public:
    int dp[50][2001][50][2];
    int solve(vector<int>&nums,int ind,int sum,int len,bool mirror){
        if(ind == nums.size()){
            if(len == 0 && sum == 0) return 0;
            return INT_MIN;
        }
        int hash_sum = (sum<0) ? 1000 + abs(sum) : sum;
        if(len<0) return INT_MIN;
        if(dp[ind][hash_sum][len][mirror]!=-1) return dp[ind][hash_sum][len][mirror];
        int take = 0 , not_take = 0;
        if(!mirror){
            take = 1 + solve(nums,ind+1,sum+nums[ind],len+1,mirror);
            
            take = max(take,1 + solve(nums,ind+1,sum+nums[ind],len+1,true));
            take = max(take,1 + solve(nums,ind+1,sum,len,true));
        }
        else take = 1 + solve(nums,ind+1,sum-nums[ind],len-1,mirror);
        not_take =  solve(nums,ind+1,sum,len,mirror);

        return dp[ind][hash_sum][len][mirror] = max(take, not_take);
    }
    int longestMirrorSubsequence(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        return solve(nums,0,0,0,false);
        
    }
};