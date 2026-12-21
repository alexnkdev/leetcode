
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
         int ret = 0;
        unordered_map<char, int> seen;
        for (char c : word) {
            seen[c]++;
            int pos = chars.find(c);
            if (pos == string::npos) {
                continue;
            }
            if (seen[c] <= limits[pos]) {
                ret++;
            }
        }
        return ret;
    }
};
