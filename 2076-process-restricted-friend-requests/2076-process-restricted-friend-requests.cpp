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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<bool> ans(requests.size(), false);
        DSU ds = DSU(n);
        int i = 0;
    
        for (auto it : requests) {
            int u = it[0], v = it[1];
            int pu = ds.findPar(u), pv = ds.findPar(v);
            bool val = true;
            for (auto el : restrictions) {
                int x = el[0], y = el[1];
                int px = ds.findPar(x), py = ds.findPar(y);

                if (px == pu && py == pv) {
                    val = false;
                    break;
                }
                if (px == pv && py == pu) {
                    val = false;
                    break;
                }
            }
            ans[i++] = val;
            if(val)ds.join(pu, pv);
        }
        return ans;
    }
};