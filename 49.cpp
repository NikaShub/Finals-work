class Solution {
public:
    bool isAnagram(string& word, string des) {
        int size = des.size();
        for (int i = 0; i < word.size(); i++) {
            char ch = word[i];
            if (!des.contains(ch)) return false;
            for (int j = 0; j < des.size(); j++) {
                if (des[j] == ch) {
                    des[j] = '0';
                    size--;
                    break;
                }
            }
        }
        if (size != 0) return false;
        return true;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        bool bl = true;
        for (int i = 0; i < strs.size(); i++) {
            bl = true;
            for (int j = 0; j < ans.size(); j++) {
                if (isAnagram(strs[i], ans[j][0])) {
                    ans[j].push_back(strs[i]);
                    bl = false;
                    break;
                }
            }
            if (bl) {
                vector<string> v;
                v.push_back(strs[i]);
                ans.push_back(v);
            }
        }
        return ans;
    }
};