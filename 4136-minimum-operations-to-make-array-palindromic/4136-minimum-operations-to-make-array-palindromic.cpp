class Solution {
public:
    int find(unordered_map<int,int>&mp,int x){
        if(mp.find(x) == mp.end()) return x;
        return mp[x] = find(mp,mp[x]);
    }
    int minOperations(vector<int>& nums) {
        int ans = 0;
        int i = 0 , j = nums.size()-1;
        unordered_map<int,int>mp;
        unordered_map<int,int>count;
        for(auto it : nums) count[it]++;
        while(i<j){
            int a = find(mp,nums[i]);  
            int b = find(mp,nums[j]);

            if(a != b){
                if(count[a] <= count[b]){
                    count[b]+= count[a];
                    count.erase(a);
                    mp[a] = b;
                }
                else{
                    count[a]+= count[b];
                    count.erase(b);
                    mp[b] = a;
                }
                ans++;
            }
            i++;
            j--;
        }
        
        return ans;
    }
};