#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;
        int n = nums.size();

        for (int i = 0; i < n; ++i) {
            int submin = INT_MAX;
            int submax = INT_MIN;
            for (int j = i; j < n; ++j) {
                submax = max(submax, nums[j]);
                submin = min(submin, nums[j]);
                res += static_cast<long long>(submax) - submin;
            }
        }

        return res;
    }
};