class Solution {
public:
    long long candyDistribution(long long numAdult, long long numChildren) {
        int x = min(numAdult / 4, numChildren / 8);
        if (x < numAdult / 4) return x * 5;
        numAdult -= x * 4;
        numChildren -= x * 8;
        int c = 12 - numAdult;
        if (numChildren < c) return x * 5;
        numChildren -= c;
        return (x + 1 + numChildren / 12) * 5;
    }
};