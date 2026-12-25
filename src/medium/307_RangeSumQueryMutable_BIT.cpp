class NumArray {
private:
    

    struct BIT {

        int n;
        vector<long long> t;

        explicit BIT(int n): n(n), t(n + 1, 0) {}

        void add(int i, long long delta) {
            for (; i <= n; i += i & -i) {
                t[i] += delta;
            }
        }   

        long long sum(int i) const {
            long long s = 0;
            for (; i > 0; i -= i & -i) {
                s += t[i];
            }
            return s;
        }
        
        // l,r inclusive
        long long sum(int l, int r) const {
            return sum(r) - sum(l - 1);
        }
    };

    BIT bit;
    vector<int> a;


public:
    NumArray(vector<int>& nums) :
        bit(nums.size()),
        a(nums) {
            for (int i = 0; i < nums.size(); i++) {
                bit.add(i + 1, nums[i]);
            }
        }
    
    void update(int index, int val) {
        int delta = val - a[index];
        bit.add(index + 1, delta);
        a[index] = val;
    }
    
    int sumRange(int left, int right) {
        return bit.sum(left + 1, right + 1);        
    }
};
