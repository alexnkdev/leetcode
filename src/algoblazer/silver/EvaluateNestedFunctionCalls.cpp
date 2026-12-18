class Solution {
  private:
    pair<long long, int> calc(const string& expr, int idx) {
      bool isAdd = expr.substr(idx, 3) == "add";
      bool isSub = expr.substr(idx, 3) == "sub";
      if (isAdd || isSub) {
          auto arg1 = calc(expr, idx + 3 + 1);
          auto arg2 = calc(expr, arg1.second);
          return {isAdd ? (arg1.first + arg2.first) : (arg1.first - arg2.first), arg2.second + 1};
      } else {
        int i = idx;
        string token = "";
        while (i < expr.length()) {
          if (expr[i] == ')' || expr[i] == ',') {
            i++;
            break;
          } else {
            token += expr[i];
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
