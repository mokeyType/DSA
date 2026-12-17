class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>>left(n,{0,0});
        vector<pair<int,int>>right(n,{0,0});
        int ans = INT_MIN;
        left[0] = {1,0};
        for(int i = 1;i<n;i++){
            int d = nums[i] - nums[i-1];
            if(i>1 && left[i-1].second == d){
                left[i] = {left[i-1].first+1,d};
            }
            else{
                left[i] = {2,d};
            }
            ans = max(ans,min(n,left[i].first+1));
        }
        if(ans == n) return ans;
        right[n-1] = {1,0};
        for(int i = n-2;i>-1;i--){
            int d = nums[i+1]-nums[i];
            if(i<n-2 && right[i+1].second == d){
                right[i] = {right[i+1].first+1,d};
            }
            else{
                right[i] = {2,d};
            }
        }

        for(int i = 1;i<n-1;i++){
            int d = nums[i+1] - nums[i-1];

            if(d % 2 != 0 ) continue;

            int dif = d / 2;

            if(left[i-1].second == dif){
                ans = max(ans,left[i-1].first+2);
            }
            if(right[i+1].second == dif){
                ans = max(ans,right[i+1].first+2);
            }

            if(left[i-1].second == dif && right[i+1].second == dif){
                ans = max(ans,right[i+1].first + left[i-1].first + 1);
            }
        }
        return ans;
    }
};