class Solution {
public:
    int shortestSameDegreeSubarray(vector<int>& nums) {
        unordered_map<int, int> freq;
        unordered_map<int, int> first;
        unordered_map<int, int> last;
        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];
            freq[x]++;
            if (!first.contains(x)) {
                first[x] = i;
            }
            last[x] = i;
        }
        int max_degree = 0;
        int ret = 0;
        for (const auto& [key, value] : freq) {
            if (value > max_degree || (value == max_degree && ret > last[key] - first[key] + 1)) {
                max_degree = value;
                ret = last[key] - first[key] + 1;
            }
        }
        return ret;
    }
};
