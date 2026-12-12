class Solution {
  public:
    int minReversals(string s) {
      int balance = 0;
      int flips = 0;
      for (char c : s) {
        if (c == ')') {
          balance--;
        } else {
          balance++;
        }
        if (balance < 0) {
          balance = -balance;
          flips++;
        }
      }
      if (balance % 2 == 1) {
        return -1;
      }
      return balance / 2 + flips;
    }
};
