class Solution {
public:
    vector<string> sortByLetterBalance(string sentence) {
        istringstream iss(sentence);
        vector<string> words;
        string w;
        while (iss >> w) {
            words.push_back(w);
        }
        sort(words.begin(), words.end(), [this](const string& a, const string& b) {
            int a_balance = calc_balance(a);
            int b_balance = calc_balance(b);
            if (a_balance == b_balance) {
                return a < b;
            }
            return a_balance < b_balance;
        });
        return words;
    }

    int calc_balance(const string& str) {
        int cons = 0, vowels = 0;
        for (char c : str) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vowels++;
            } else {
                cons++;
            }
        }
        return abs(cons - vowels);
    }
};
