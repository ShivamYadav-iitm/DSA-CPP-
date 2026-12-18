#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNums(n + 1, 0);
        vector<long long> prefCost(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; --i) {
            for (int j = i; j < n; ++j) {
                long long subNums = prefNums[j + 1];
                long long subCost = prefCost[j + 1] - prefCost[i];
                long long suffixCost = prefCost[n] - prefCost[i];
                long long current = subNums * subCost + (long long)k * suffixCost + dp[j + 1];
                dp[i] = min(dp[i], current);
            }
        }

        return dp[0];
    }
};