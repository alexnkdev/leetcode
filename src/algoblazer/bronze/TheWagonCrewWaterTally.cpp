class Solution {
  public:
    vector<string> crewsWithLowestScore(vector<string>& t, vector<string>& g, vector<int>& l) {
      unordered_map<string, long long> scores;
      for (int i = 0; i < t.size(); i++) {
        scores[t[i]] -= l[i];
        scores[g[i]] += l[i];
      }
      vector<string> ret;
      long long min = scores.begin()->second;
      for (auto& [crew, score] : scores) {
        if (score < min) {
          min = score;
        }
      }
      for (auto& [crew, score] : scores) {
        if (score == min) {
          ret.push_back(crew);
        }
      }
      sort(ret.begin(), ret.end());
      return ret;
    }
};
