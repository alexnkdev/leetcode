class Solution {
  public:
    bool isValidStackSequence(vector<int>& pushes, vector<int>& pops) {
      stack<int> st;
      int popIdx = 0;
      for (int x : pushes) {
        st.push(x);
        while (popIdx < pops.size() && !st.empty() && pops[popIdx] == st.top()) {
          st.pop();
          popIdx++;
        }
      }
      return popIdx == pops.size() && st.empty();
    }
};
