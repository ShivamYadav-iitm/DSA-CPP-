#include <string>
using namespace std;
class Solution {
public:

    string replaceDigits(string s) {
        for(int i=1;i<s.length();i+=2){
            int rep = s[i] - '0';
            s[i] = static_cast<char>(s[i - 1] + rep);
        }

        return s;
    }
};