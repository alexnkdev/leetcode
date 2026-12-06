class Solution {
    public int minOperations(int[] nums) {
        int n = nums.length;
        int cnt = 0;
        Map<Integer, Integer> x = new HashMap<>();
        for (int i = 0; i < nums.length; i++) {
            if (x.get(nums[i]) == null) {
                x.put(nums[i], cnt++);
            }
        }
        for (int i = 0; i < nums.length; i++) {
            nums[i] = x.get(nums[i]);
        }
        int MAX = cnt;
        DSU dsu = new DSU(MAX);
        for (int i = 0; i < n / 2; i++) {
            int val = nums[i];
            int other = nums[n - i - 1];
            dsu.union(val, other);
        }
        Map<Integer, List<Integer>> groupNums = new HashMap<>();
        
        Map<Integer, Map<Integer, Integer>> groupFreq = new HashMap<>();
        Map<Integer, Integer> groupBest = new HashMap<>();
        
        for (int i = 0; i < MAX; i++) {
            groupNums.put(i, new ArrayList<>());
            groupFreq.put(i, new HashMap<>());
        }
        for (int i = 0; i < nums.length; i++) {
            int group = dsu.find(nums[i]);
            groupNums.get(group).add(nums[i]);
            groupFreq.get(group).put(nums[i], groupFreq.get(group).getOrDefault(nums[i], 0) + 1);
            int newVal = groupFreq.get(group).getOrDefault(nums[i], 0);
            Integer curBest = groupBest.get(group);
            if (curBest == null || groupFreq.get(group).get(curBest) < newVal) {
                groupBest.put(group, nums[i]);
            }
        }
        int ret = 0;
        for (int group : groupNums.keySet()) {
            if (groupFreq.get(group).isEmpty()) {
                continue;
            }
            int gb = groupBest.get(group);
            ret += groupFreq.get(group).keySet().size() - 1;
            // for (int xx: groupFreq.get(group).keySet()) {
            //     if (xx != gb) {
            //         ret += groupFreq.get(group).get(xx);
            //     }
            // }
        }
        return ret;
    }

    class DSU {

        int[] parent;
        int[] size;
        
        public DSU(int n) {
            this.parent = new int[n];
            this.size = new int[n];
            for (int i = 0; i < n; i++) {
                parent[i] = i;
                size[i] = 1;
            }
        }

        public void union(int a, int b) {
            a = find(a); b = find(b);
            if (a == b) {
                return;
            }
            if (size[a] < size[b]) {
                int t = a;
                a = b;
                b = t;
            }
            parent[b] = a;
            size[a] += size[b];
        }

        int find(int x) {
            if (parent[x] != x) {
                parent[x] = find(parent[x]);
            }
            return parent[x];
        }
    }
}
