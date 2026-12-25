class Solution {
private:
    class BIT {
        
        int n;
        vector<long long> t;

        public:
        BIT(int n) : 
            n(n),
            t(n + 1, 0) {}

        void add(int index, long long delta) {
            for (; index <= n; index += index & -index) {
                t[index] += delta;
            }
        }

        long long sum(int index) {
            long long s = 0;
            for (; index > 0; index -= index & -index) {
                s += t[index];
            }
            return s;
        }

        long long sum(int l, int r) {
            return sum(r) - sum(l - 1);
        }

    };
public:
    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());
        unordered_map<int, int> mp;
        int sz = 1;
        for (int x : sorted) {
            if (!mp.contains(x)) {
                mp[x] = sz++;
            }
        }

        BIT bit(sz + 1);
        vector<int> counts(n);
        for (int i = n - 1; i >= 0; i--) {
            int current = mp[nums[i]];
            counts[i] = bit.sum(0, current - 1);
            bit.add(current, 1);
        }
        return counts;        
    }
};
