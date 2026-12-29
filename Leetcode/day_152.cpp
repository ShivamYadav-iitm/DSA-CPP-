#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);
        for (const auto& e : edges) {
            need[e[1]] |= (1 << e[0]);
        }

        int total = 1 << n;
        vector<int> dp(total, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total; ++mask) {
            if (dp[mask] == -1) continue;
            int pos = __builtin_popcount(mask) + 1;
            for (int i = 0; i < n; ++i) {
                if (!(mask & (1 << i)) && (mask & need[i]) == need[i]) {
                    int nmask = mask | (1 << i);
                    dp[nmask] = max(dp[nmask], dp[mask] + pos * score[i]);
                }
            }
        }

        return dp[total - 1];
    }
};