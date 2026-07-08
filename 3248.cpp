class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int i = 0;
        int j = 0;
        for (int g = 0; g < commands.size(); g++) {
            string s = commands[g];
            if (s == "UP") {
                i--;
            }
            else if (s == "DOWN") {
                i++;
            }
            else if (s == "RIGHT") {
                j++;
            }
            else {
                j--;
            }
        }
        return n * i + j;
    }
};