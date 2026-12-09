class Solution {
  private:

    class Trie {
      
      public:
        void add(int num) {
          Node* current = &root;
          for (int b = 30; b >= 0; b--) {
            int bit = (num >> b) & 1;
            auto& child = current->children[bit];
            if (!child) {
              child = make_unique<Node>();
            }
            current = child.get();
          }
        }

        int maxXor(int num) const {
          const Node* current = &root;
          int ret = 0;
          for (int b = 30; b >= 0; b--) {
            int val = (num >> b) & 1;
            int other = 1 - val;
            int xorValue = 0;
            if (current->children[other]) {
              current = current->children[other].get();
              xorValue = 1;
            } else {
              current = current->children[val].get();
            }
            ret = 2 * ret + xorValue;
          }
          return ret;
        }

      private:

        struct Node {
          array<unique_ptr<Node>, 2> children;
        };
        Node root;

    };

  public:
    int maximumXorPair(vector<int>& nums) {
        Trie trie;
        for (int num : nums) {
          trie.add(num);
        }

        int ret = 0;
        for (int num : nums) {
          int maxXor = trie.maxXor(num);
          ret = max(ret, maxXor);
        }
        return ret;
    }

};
