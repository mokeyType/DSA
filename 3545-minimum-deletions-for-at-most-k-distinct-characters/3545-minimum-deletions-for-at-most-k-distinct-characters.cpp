class Solution {
public:
    int minDeletion(string s, int k) {
        priority_queue< pair<int,char> , vector<pair<int,char> > , greater< pair<int,char> > >pq;

        unordered_map<char,int>mp;
        for(auto it : s){
            mp[it]++;
        }
        if(mp.size() == k) return 0;
        for(auto it : mp){
            pq.push({it.second,it.first});
        }
        int ans = 0;
        while(!pq.empty() && mp.size()>k){
            auto curr = pq.top();
            pq.pop();
            mp.erase(curr.second);
            ans+=curr.first;
        }
        return ans;
        
    }
};