
class Solution {
public:
    long long lcmCap(long long x, long long y, long long limit) {
        long long g = gcd(x, y);
        x /= g;

        if (x > limit / y) {
            return limit;
        }

        return x * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long limit = 2000000001LL;

       
        long long ab = lcmCap(a, b, limit);
        long long ac = lcmCap(a, c, limit);
        long long bc = lcmCap(b, c, limit);

        long long abc = lcmCap(ab, c, limit);

        long long low = 1;
        long long high = 2000000000LL;

        while (low < high) {
            long long mid = low + (high - low) / 2;

        
            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / ac - mid / bc
                            + mid / abc;

            if (count >= n) {
                high = mid;
            } 
            else {
                low = mid + 1;
            }
        }

        return (int)low;
    }
};
