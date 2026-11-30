class Solution {
public:
    int countValidStrings(int n, int k) {
        long long mod = 1e9 + 7;
        long long ans = 1;

        for(int i = 0; i < n; i++) {
            if(i < k)
                ans = (ans * 26) % mod;
            else
                ans = (ans * 25) % mod;
        }

        return ans;
    }
};