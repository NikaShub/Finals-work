class Solution {
public:
    bool canDo(string s) {
        if (s > "0" && s < "27") return true;
        return false;
    }
    map<string, int> mp;
    void recursion(string s, int& ans) {
        if (s.size() == 0) {
            ans++;
            return;
        }
        if (mp[s] != 0) {
            ans += mp[s];
            return;
        }
        if (s[0] == '0') return;
        recursion(s.substr(1), ans);
        if (s.size() == 1) return;
        if (canDo(s)) recursion(s.substr(2), ans);
        mp[s] = ans;
    }

    int numDecodings(string s) {
        int ans = 0;
        recursion(s, ans);
        return ans;
    }
};