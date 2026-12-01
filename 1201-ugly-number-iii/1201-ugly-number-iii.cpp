class Solution {
public:
    long long gcd(long long x, long long y) {
        while (y) {
            long long t = x % y;
            x = y;
            y = t;
        }
        return x;
    }

    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }

    long long countOfUgly(long long n, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);
        long long abc = lcm(ab, c);
        return n/a + n/b + n/c - n/ab - n/ac - n/bc + n/abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long lo = 1;
        long long hi = (long long)min(a, min(b, c)) * n;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            if (countOfUgly(mid, a, b, c) >= n) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        }
        return (int)lo;
    }
};