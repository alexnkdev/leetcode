class Solution {
  public int firstUniqueFreq(int[] nums) {
    int n = nums.length;
    Map<Integer, Integer> freq = new HashMap<>();
    for (int i = 0; i < n; i++) {
      int val = nums[i];
      freq.put(val, freq.getOrDefault(val, 0) + 1);
    }
    Map<Integer, Integer> freqFreq = new HashMap<>();
    for (Integer num : freq.keySet()) {
      int f = freq.get(num);
      freqFreq.put(f, freqFreq.getOrDefault(f, 0) + 1);
    }
    for (int i = 0; i < n; i++) {
      int val = nums[i];
      int f = freq.get(val);
      if (freqFreq.get(f) == 1) {
        return val;
      }
    }
    return -1;
  }
}
