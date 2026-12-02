class Solution {
public:
    
    int nthUglyNumber(int n, int a, int b, int c) {
        long long lab = lcm((long long)a, (long long)b);
        long long lac = lcm((long long)a, (long long)c);
        long long lbc = lcm((long long)b, (long long)c);
        long long labc = lcm(lab, (long long)c);

        auto count = [&](long long x) -> long long {
            return x / a + x / b + x / c - x / lab - x / lac - x / lbc +
                   x / labc;
        };

        long long s = 1 , e = 2 * 1e9;

        while(s<e){
            long long mid = (s+e)/2;

            if(count(mid)>=n){
                e = mid;
            }
            else s = mid + 1;
        }
        return (int)s;
    }
};