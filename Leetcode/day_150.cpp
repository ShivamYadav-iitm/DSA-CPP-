#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l] += 1;
                diff[r + 1] -= 1;
            }
        }

        int added = 0;
        int cur = 0;
        int gap = 0;

        for (int i = 0; i < n; ++i) {
            cur += diff[i];
            if (cur == 0) {
                gap++;
            } else if (gap > 0) {
                added += (gap + 2) / 3;
                gap = 0;
            }
        }

        if (gap > 0) {
            added += (gap + 2) / 3;
        }

        return added;
    }
};