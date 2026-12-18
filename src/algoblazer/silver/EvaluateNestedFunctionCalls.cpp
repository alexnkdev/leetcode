class Solution {
  private:
    pair<long long, int> calc(string expr, int idx) {
      bool isAdd = idx < expr.length() - 3 && expr.substr(idx, 3) == "add";
      bool isSub = idx < expr.length() - 3 && expr.substr(idx, 3) == "sub";
      if (isAdd) {
          auto arg1 = calc(expr, idx + 3 + 1);
          auto arg2 = calc(expr, arg1.second);
          return {arg1.first + arg2.first, arg2.second + 1};
      } else if (isSub) {
          auto arg1 = calc(expr, idx + 3 + 1);
          auto arg2 = calc(expr, arg1.second);
          return {arg1.first - arg2.first, arg2.second + 1};
      } else {
        int i = idx;
        string token = "";
        while (i < expr.length()) {
          if (expr[i] == ')' || expr[i] == ',') {
            i++;
            break;
          } else if (expr[i] != ' ') {
            token += expr[i];
            i++;
          } else {
            i++;
          }
        }
        return {stoll(token), i};
      }
    }
  public:
    long long evaluateCalls(string expr) {
      erase(expr, ' ');
      return calc(expr, 0).first;
    }
};
