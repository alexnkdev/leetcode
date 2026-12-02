class Solution {
  public:
    vector<int> fairCandySwap(vector<int>& alice, vector<int>& bob) {
      long long sumA = 0, sumB = 0;
      for (int a : alice) {
        sumA += a;
      }
      for (int b : bob) {
        sumB += b;
      }
      long long delta = (sumB - sumA) / 2;
      sort(bob.begin(), bob.end());
      for (int x : alice) {
        if (bs(bob, x + delta)) {
          return {(int) x, (int) (x + delta)};
        }
      }
      return {};
    }

    bool bs(const vector<int>& arr, int value) {
      int low = 0;
      int high = arr.size();
      while (low < high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] < value) {
          low = mid + 1;
        } else {
          high = mid;
        }
      }
      if (low < arr.size() && arr[low] == value) {
        return true;
      }
      return false;
    }
};
