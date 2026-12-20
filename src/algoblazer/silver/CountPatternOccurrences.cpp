class Solution {
public:
    int countOccurrences(string text, string pattern) {
        vector<int> lps = buildLps(pattern);
        int matches = find(text, pattern, lps);
        return matches;
    }

    int find(const string& text, const string& pattern, vector<int>& lps) {
        int ret = 0;
        int j = 0;
        for (int i = 0; i < text.length(); i++) {
            while (j > 0 && text[i] != pattern[j]) {
                j = lps[j - 1];
            }
            if (text[i] == pattern[j]) {
                j++;
            }
            if (j == pattern.length()) {
                ret++;
                j = lps[j - 1];
            }
        }
        return ret;
    }

    vector<int> buildLps(const string& pattern) {
        vector<int> lps(pattern.length());
        int j = 0;
        for (int i = 1; i < pattern.length(); i++) {
            while (j > 0 && pattern[i] != pattern[j]) {
                j = lps[j - 1];
            }
            if (pattern[i] == pattern[j]) {
                j++;
            }
            lps[i] = j;
        }
        return lps;
    }
};
