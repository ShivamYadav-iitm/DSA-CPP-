#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        
        if (m > n) return false;
        
        vector<int> pref(m, n);
        int j = 0;
        for (int i = 0; i < m && j < n; i++) {
            while (j < n && t[j] != s[i]) {
                j++;
            }
            if (j < n) {
                pref[i] = j;
                j++;
            }
        }
        
        if (pref[m - 1] < n) return true;
        
        vector<int> suff(m, -1);
        j = n - 1;
        for (int i = m - 1; i >= 0 && j >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j >= 0) {
                suff[i] = j;
                j--;
            }
        }
        
        for (int i = 0; i < m; i++) {
            int left_end = (i == 0) ? -1 : pref[i - 1];
            int right_start = (i == m - 1) ? n : suff[i + 1];
            
            if (left_end != n && right_start != -1 && right_start - left_end >= 2) {
                return true;
            }
        }
        
        return false;
    }
};