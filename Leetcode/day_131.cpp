#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[256][256] = {false};
        for (const auto& m : mappings) {
            canReplace[(unsigned char)m[0]][(unsigned char)m[1]] = true;
        }
        
        int n = s.size();
        int m = sub.size();
        
        for (int i = 0; i <= n - m; ++i) {
            bool match = true;
            for (int j = 0; j < m; ++j) {
                unsigned char sc = s[i + j];
                unsigned char subc = sub[j];
                if (sc != subc && !canReplace[subc][sc]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }
        
        return false;
    }
};