class Solution {
  private:

    class Trie {
      
      public:
        void add(string num) {
          Node* current = &root;
          for (char bit : num) {
            auto& child = current->children[bit - '0'];
            if (!child) {
              child = make_unique<Node>();
            }
            current = child.get();
          }
          current->isEnd = true;
        }

        int maxXor(string num) {
          Node* current = &root;
          int ret = 0;
          for (char bit : num) {
            int val = bit - '0';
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
          bool isEnd = false;
        };
        Node root;

    };

  public:
    int maximumXorPair(vector<int>& nums) {
        Trie trie;
        for (int num : nums) {
          trie.add(bitset<32>(num).to_string());
        }

        int ret = 0;
        for (int num : nums) {
          int maxXor = trie.maxXor(bitset<32>(num).to_string());
          ret = max(ret, maxXor);
        }
        return ret;
    }

};
