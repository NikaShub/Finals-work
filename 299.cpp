class Solution {
public:
    string getHint(string secret, string guess) {
        int bools = 0;
        int cows = 0;
        for (int i = 0; i < secret.size(); i++) {
            if (secret[i] == guess[i]) {
                bools++;
                secret = secret.substr(0, i) + secret.substr(i + 1);
                guess = guess.substr(0, i) + guess.substr(i + 1);
                i--;
            }
        }
        for (int i = 0; i < secret.size(); i++) {
            for (int j = 0; j < guess.size(); j++) {
                if (guess[j] == secret[i]) {
                    cows++;
                    guess = guess.substr(0, j) + guess.substr(j + 1);
                    secret = secret.substr(0, i) + secret.substr(i + 1);
                    i--;
                    break;
                }
            }
        }
        string pas = "";
        pas += to_string(bools);
        pas += "A";
        pas += to_string(cows);
        pas += "B";
        return pas;
    }
};