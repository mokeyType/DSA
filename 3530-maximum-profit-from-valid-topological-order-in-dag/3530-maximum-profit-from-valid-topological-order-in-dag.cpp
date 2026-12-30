class Solution {
public:
    int solve(vector<int>& score, vector<int>& pre,
              int val, int dis, vector<int>& dp) {

        if(dis == score.size() + 1) return 0;

        if(dp[val] != -1) return dp[val];

        int ans = INT_MIN;

        for(int i = 0; i < score.size(); i++){

            if((val & (1 << i)) == 0 &&
               (val & pre[i]) == pre[i]){

                ans = max(ans, dis * score[i] +
                    solve(score, pre, val | (1 << i),
                          dis + 1, dp));
            }
        }

        return dp[val] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        vector<int> pre(n, 0);

        for(auto& it : edges){
            pre[it[1]] |= (1 << it[0]);
        }

        vector<int> dp(1 << n, -1);

        return solve(score, pre, 0, 1, dp);
    }
};