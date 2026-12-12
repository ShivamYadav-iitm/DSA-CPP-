#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long limit = 100000;
        
        long long p1 = 1LL * nums[n - 1] * nums[n - 2] * limit;
        long long p2 = 1LL * nums[0] * nums[1] * limit;
        long long p3 = 1LL * nums[0] * nums[n - 1] * (-limit);
        long long p4 = 1LL * nums[n - 1] * nums[n - 2] * nums[n - 3];
        long long p5 = 1LL * nums[0] * nums[1] * nums[n - 1];
        
        return max({p1, p2, p3, p4, p5});
    }
};


