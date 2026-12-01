class Solution {
  public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
    int n = 100;
    boolean[] state = new boolean[n];
    for (Integer bulb : bulbs) {
      if (state[bulb - 1]) {
        state[bulb - 1] = false;
      } else {
        state[bulb - 1] = true;
      }
    }
    List<Integer> ret = new ArrayList<>();
    for (int i = 0; i < n; i++) {
      if (state[i]) {
        ret.add(i + 1);
      }
    }
    return ret;
  }
}
