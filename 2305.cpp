class Solution {
public:
    void recursion(vector<int>& cookies, int k, int& maxC, vector<int>& vec) {
        if (cookies.size() == 0) {
            int g = 0;
            for (int i = 0; i < vec.size(); i++) {
                g = max(g, vec[i]);
            }
            if (g == 0) return;
            maxC = min(maxC, g);
            return;
        }
        int num = cookies[0];
        cookies.erase(cookies.begin());
        for (int i = 0; i < k; i++) {
            vec[i] += num;
            recursion(cookies, k, maxC, vec);
            vec[i] -= num;
        }
        //  recursion(cookies, k, maxC, vec);
        cookies.insert(cookies.begin(), num);
    }

    int distributeCookies(vector<int>& cookies, int k) {
        vector<int>vec(k);
        int maxC = INT_MAX;
        recursion(cookies, k, maxC, vec);
        return maxC;

    }
};