#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;

        auto gcd = [](long long x, long long y) {
            while (y != 0) {
                long long r = x % y;
                x = y;
                y = r;
            }
            return x;
        };
        auto lcm = [&](long long x, long long y) {
            return x / gcd(x, y) * y;
        };

        long long ab = lcm(la, lb);
        long long bc = lcm(lb, lc);
        long long ac = lcm(la, lc);
        long long abc = lcm(ab, lc);

        long long low = 1, high = 2e9;
        while (low < high) {
            long long mid = low + (high - low) / 2;
            long long count = (mid / la) + (mid / lb) + (mid / lc)
                            - (mid / ab) - (mid / bc) - (mid / ac)
                            + (mid / abc);
            if (count < n) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        return (int)low;
    }
};