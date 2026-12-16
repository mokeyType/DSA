class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int>left(n,0);
        vector<int>right(n,0);
        int count = 0;
        for(int i = 0;i<n;i++){
            if(i == 0 || nums[i-1]<=nums[i]) count++;
            else count = 1;
            left[i] = count;
        }
        count = 0;
        for(int i = n-1;i>=0;i--){
            if(i == n-1 || nums[i]<=nums[i+1]) count++;
            else count = 1;
            right[i] = count;
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            ans = max(ans,left[i]);
            if(left[i] == 1 && i-1>=0) ans = max(ans,1+left[i-1]);
            if(left[i] == 1 && i-1>=0 && i + 1 < n && nums[i-1]<=nums[i+1]) ans = max(ans,left[i-1]+1+right[i+1]);
            if(right[i] == 1 && i+1<n) ans = max(ans,1+right[i+1]);
            if(right[i] == 1 && i-1>=0 && i+1<n && nums[i-1]<=nums[i+1]) ans = max(ans,left[i-1]+1+right[i+1]);
        }
        // for(int i = n-1;i>=0;i--){
        //     ans = max(ans,right[i]);
        //     if(right[i] == 1 && i+1<n) ans = max(ans,1+right[i+1]);
        //     if(right[i] == 1 && i-1>=0 && i+1<n && nums[i-1]<=nums[i+1]) ans = max(ans,left[i-1]+1+right[i+1]);
        // }
        return ans;
    }
};