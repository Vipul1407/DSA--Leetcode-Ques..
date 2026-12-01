class Solution {
public:
    long long gcdll(long long x, long long y) {
        while (y != 0) {
            long long t = x % y;
            x = y;
            y = t;
        }
        return x;
    }

    long long lcmll(long long x, long long y) {
        return x / gcdll(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcmll(A, B), bc = lcmll(B, C), ac = lcmll(A, C);
        long long abc = lcmll(ab, C);

        long long lo = 1;
        long long hi = min(2000000000LL, (long long)n * min(a, min(b, c)));

        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            long long cnt = mid / A + mid / B + mid / C
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;
            if (cnt >= n) hi = mid;
            else lo = mid + 1;
        }
        return (int)lo;
    }
};