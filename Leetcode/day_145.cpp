#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        vector<int> lastPos(26, -1);
        long long total = 0;
        long long current = 0;

        for (int i = 0; i < s.size(); ++i) {
            int c = s[i] - 'a';
            current += i - lastPos[c];
            total += current;
            lastPos[c] = i;
        }

        return total;
    }
};