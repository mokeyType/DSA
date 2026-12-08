class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        unordered_map<string,int>vis;
        vector<int>a;
        for(int i = 0;i<nums.size();i++) a.push_back(i);
        // making all permutations---------
        vector<int>b = a;
        bool enter = false;
        while(b != a || !enter){
            string hold;
            enter = true;
            for(auto it : b) hold.push_back(it + '0');
            vis[hold] = 0;
            next_permutation(b.begin(),b.end());
        }
        // marking every permutation unvisited-------
        for(auto &it : vis) it.second = INT_MAX;
        // creating start and end string 
        string start;
        string end;
        for(int i = 0;i<nums.size();i++){
            start.push_back(nums[i]+'0');
            end.push_back(i+'0');
        }
        // pushing starting point
        priority_queue< pair<int,string> , vector< pair<int,string> > , greater< pair<int,string> > >pq;
        pq.push({0,start});
        while(!pq.empty()){
            auto curr = pq.top();
            pq.pop();

            string curr_s = curr.second;
            int val = curr.first;
            if(curr_s == end) return val;
            for(int i = 0;i<pre.size();i++){
                int s = 0 , e = pre[i]-1;
                string ts = curr_s;
                while(s<e){
                    swap(ts[s++],ts[e--]);
                }
                if(vis[ts] > val + cost[i]){
                    vis[ts] = val + cost[i];
                    pq.push({val + cost[i],ts});
                }
            }
        }
        return -1;
    }
};