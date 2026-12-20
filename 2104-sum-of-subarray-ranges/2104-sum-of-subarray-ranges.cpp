class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>>prev(n,{-1,-1}); // min , max;
        vector<pair<int,int>>next(n,{n,n});
        stack<int>minstack;
        stack<int>maxstack;
        for(int i = 0;i<n;i++){
           while(!minstack.empty() && nums[minstack.top()]>nums[i]){
              minstack.pop();
           }
           if(!minstack.empty()) prev[i].first = minstack.top();
           minstack.push(i);

           while(!maxstack.empty() && nums[maxstack.top()]<nums[i]){
              maxstack.pop();
           }
           if(!maxstack.empty()) prev[i].second = maxstack.top();
           maxstack.push(i);
        }
        while(!minstack.empty()) minstack.pop();
        while(!maxstack.empty()) maxstack.pop();
        for(int i = n-1;i>=0;i--){
            while(!minstack.empty() && nums[minstack.top()]>=nums[i]){
                minstack.pop();
            }
            if(!minstack.empty()) next[i].first = minstack.top();
            minstack.push(i);

           while(!maxstack.empty() && nums[maxstack.top()]<=nums[i]){
              maxstack.pop();
           }
           if(!maxstack.empty()) next[i].second = maxstack.top();
           maxstack.push(i);
        }
        long long add = 0;
        long long sub = 0;

        for(int i = 0;i<n;i++){
            long long ml = (i-prev[i].first);
            long long mr = (next[i].first-i);
            long long mxl = (i-prev[i].second);
            long long mxr = (next[i].second-i);

            add+= ((mxl*mxr) * nums[i]);
            sub+= ((ml*mr)*nums[i]);
        }

        return add-sub;
    }
};