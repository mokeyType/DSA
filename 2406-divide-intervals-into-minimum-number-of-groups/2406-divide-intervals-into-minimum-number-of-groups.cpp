class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int maxi = INT_MIN;
        for(auto it : intervals) maxi = max(it[1],maxi);

        vector<int>line(maxi+2,0);

        for(auto it : intervals){
            line[it[0]]++;
            line[it[1]+1]--;

        }

        int ans = INT_MIN;
        int sum = 0;
        for(int i = 0;i<line.size();i++){
            sum+=line[i];
            ans = max(sum,ans);
        }
        return ans;
    }
};