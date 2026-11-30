class Solution {
public:
    long long solve(vector<int>&positions,vector<int>&revenue,int ind,int gap,int boost,bool can_built,bool have_built
    ,vector<vector<vector<long long>>>&dp){
        if(ind >= positions.size()) return 0;

        if(dp[ind][can_built][have_built]!=-1) return dp[ind][can_built][have_built];
        long long ans = 0;
        int next_ind = lower_bound(positions.begin()+ind,positions.end(),positions[ind]+gap) - positions.begin();
        int next_ind_s =  lower_bound(positions.begin()+ind,positions.end(),positions[ind]+(2*gap)) - positions.begin();
        // cout<<ind<<"="<<next_ind<<","<<next_ind_s<<"\n";
        ans = max(ans,revenue[ind] + solve(positions,revenue,next_ind,gap,boost,false,have_built,dp));
        if(!have_built) ans = max(ans,revenue[ind] + solve(positions,revenue,next_ind_s,gap,boost,true,have_built,dp));
        if(can_built && !have_built) ans = max(ans,((long long)boost * revenue[ind]) + solve(positions,revenue,next_ind_s,gap,boost,false,true,dp));
        ans = max(ans,solve(positions,revenue,ind+1,gap,boost,can_built,have_built,dp));

        return dp[ind][can_built][have_built] = ans;
    }
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n = positions.size();
        vector<vector<vector<long long>>>dp(n,vector<vector<long long>>(2,vector<long long>(2,-1)));
        return solve(positions,revenue,0,gap,boost,true,false,dp);
    }
};