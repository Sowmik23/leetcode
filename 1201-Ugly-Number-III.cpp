class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        
        //interesting problem!
        //binary search with inclusion-exclusing principal 

        const long long lcmab = lcm((long long)a, (long long)b);
        const long long lcmbc = lcm((long long)b, (long long)c);
        const long long lcmac = lcm((long long)a, (long long)c);
        const long long lcmabc = lcm((long long)lcmab, (long long)c);

        const auto& isXthUgly = [&](const long long x) -> long long{
            return x/a + x/b + x/c - x/lcmab - x/lcmbc - x/lcmac + x/lcmabc;
        };

        long long lo = 1, hi = 2000000000000L;

        while(lo<hi){
            long long mid = lo + (hi-lo)/2;
            if(isXthUgly(mid)>=n) hi = mid;
            else lo = mid+1;
        }
        return (int)lo;
    }
};