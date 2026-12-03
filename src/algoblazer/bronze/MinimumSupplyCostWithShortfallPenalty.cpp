class Solution {
  public:
    long long minSupplyCost(vector<int>& demands, vector<int>& unitCosts, int capacity, int penalty) {
      int totalDemand = 0;
      for (int x : demands) {
        totalDemand += x;
      }
      sort(unitCosts.begin(), unitCosts.end());
      long long totalCost = 0;
      for (int cost : unitCosts) {
        if (cost > penalty) {
            continue;
        }
        int take = min(capacity, totalDemand);
        totalCost += (long long)take * cost;
        totalDemand -= take;
      }
      totalCost += (long long)penalty * totalDemand;
      return totalCost;
    }
};
