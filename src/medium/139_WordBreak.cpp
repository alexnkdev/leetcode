class Solution {
  public:
    bool wordBreak(string s, vector<string>& w) {
      int n = s.length();
      vector<bool> ok(n + 1);
      ok[0] = true;
      unordered_set<string> dict;
      int maxLen = 0;
      for (const string& word : w) {
        dict.insert(word);
        maxLen = max(maxLen, (int)word.size());
      }
      for (int i = 1; i <= n; i++) {
        for (int len = 1; len <= min(i, maxLen); len++) {
          if (!ok[i - len]) {
            continue;
          }
          string sub = s.substr(i - len, len);
          if (dict.contains(sub)) {
            ok[i] = true;
            break;
          }
        }
      }
      return ok[n];
    }
};
