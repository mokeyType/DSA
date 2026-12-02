class Solution {
public:
    class DSU {
    public:
        vector<long long> parent;
        vector<long long> size;

        DSU(int n) {
            size.resize(n, 1);
            parent.resize(n);
            for (int i = 0; i < n; i++) {
                parent[i] = i;
            }
        }

        void join(int u, int v) {
            int pu = findPar(u), pv = findPar(v);

            if (size[pu] >= size[pv]) {
                size[pu] += size[pv];
                parent[pv] = pu;
            } else {
                size[pv] += size[pu];
                parent[pu] = pv;
            }
        }

        int findPar(int u) {
            if (parent[u] == u)
                return u;
            return parent[u] = findPar(parent[u]);
        }
    };
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU ds = DSU(n);

        for(auto it : pairs){
           if(ds.findPar(it[0])!=ds.findPar(it[1])) ds.join(it[0],it[1]);
        }

        unordered_map<int,vector<int>>mp;
        for(int i = 0;i<ds.parent.size();i++){
            int u = ds.parent[i];
            mp[ds.findPar(u)].push_back(i);
        }
        string ans(n, ' ');

        for(auto it : mp){
            string hold;
            for(auto el : it.second){
                hold.push_back(s[el]);
            }
            sort(hold.begin(),hold.end());
            for(int i = 0;i<it.second.size();i++){
                ans[it.second[i]] = hold[i];
            }
        }
        return ans;
    }
};