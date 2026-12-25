class Solution {
private:
    class BIT {

        int n;
        vector<int> t;

        public:
        BIT(int n): n(n), t(n + 1, 0) {}

        void clear() {
           fill(t.begin(), t.end(), 0);
        }

        void add(int index, int delta) {
            for (; index <= n; index += index & -index) {
                t[index] += delta;
            }
        }

        // 1-indexed
        int sum(int index) {
            int s = 0;
            for (; index > 0; index -= index & -index) {
                s += t[index];
            }
            return s;
        }

        // 1-indexed, inclusive
        int sum(int l, int r) {
            return sum(r) - sum(l - 1);
        }

    };
public:
    int numTeams(vector<int>& rating) {
        const int MAX = 100'000;
        int n = rating.size();
        BIT bit(MAX + 1);
        
        vector<int> left(n);
        vector<int> right(n);
        vector<int> leftr(n);
        vector<int> rightr(n);

        for (int i = 0; i < n; i++) {
            left[i] = bit.sum(0, rating[i] - 1);
            leftr[i] = bit.sum(rating[i] + 1, MAX + 1);
            bit.add(rating[i], 1);
        }
        
        bit.clear();

        for (int i = n - 1; i >= 0; i--) {
            right[i] = bit.sum(rating[i] + 1, MAX + 1);
            rightr[i] = bit.sum(0, rating[i] - 1);
            bit.add(rating[i], 1);
        }

        int ret = 0;
        for (int i = 1; i < n - 1; i++) {
            ret += left[i] * right[i];
            ret += leftr[i] * rightr[i];
        }
        return ret;
    }
};
