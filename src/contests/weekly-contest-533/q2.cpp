class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ret = 0;
        int i = 0;
        long long cnt = 1;
        while (i < nums.size()) {
            if (i == nums.size() - 1 || nums[i + 1] != nums[i]) {
                ret += (long long) cnt * (cnt + 1) / 2;
                i++;
                cnt = 1;
            } else {
                i++;
                cnt++;
            }
        }
        return ret;
    }
};
