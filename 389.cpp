class Solution {
public:
    char findTheDifference(string s, string t) {
        for (int i = 0; i < s.size(); i++) {
            char ch = s[i];
            for (int j = 0; j < t.size(); j++) {
                if (ch == t[j]) {
                    t = t.substr(0, j) + t.substr(j + 1);
                    break;
                }
            }
        }
        return t[0];
    }
};