class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>vis(101,0);
        for(auto it : bulbs){
           if(!vis[it]) vis[it]++;
           else vis[it]--;
        }
        vector<int>ans;
        for(int i = 0;i<101;i++){
            if(vis[i]) ans.push_back(i);
        }
        return ans;
    }
};