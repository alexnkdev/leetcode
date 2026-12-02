class Solution {
public:
    bool isSortedByCustomOrder(vector<string>& words, string order) {
        int rank[26];
        for (int i = 0; i < order.size(); i++) {
            rank[order[i] - 'a'] = i;
        }
        for (int i = 0; i < words.size() - 1; i++) {
            if (!isSorted(words[i], words[i + 1], rank)) {
                return false;
            }
        }
        return true;
    }

    bool isSorted(string& w1, string& w2, const int rank[]) {
        int n = min(w1.size(), w2.size());
        for (int i = 0; i < n; i++) {
            char c1 = w1[i];
            char c2 = w2[i];
            if (c1 != c2) {
                return rank[c1 - 'a'] < rank[c2 - 'a'];
            }
        }
        return w1.size() <= w2.size();
    }
};
