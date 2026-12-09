class Solution {

  private:
    class Trie {

      public:
      void add(const string& word) {
        Node* current = &root;
        for (char ch : word) {
          auto& child = current->children[ch - 'a'];
          if (!child) {
            child = make_unique<Node>();
          }
          current = child.get();
        }
        current->isEnd = true;
      }

      bool canBuild(const string& word) {
        Node* current = &root;
        for (char ch : word) {
          auto& child = current->children[ch - 'a'];
          if (!child || !child->isEnd) {
            return false;
          }
          current = child.get();
        }
        return true;
      }

      string longestBuildableWord() const {
        return "lol";
      }

      private:
        struct Node {
          array<unique_ptr<Node>, 26> children;
          bool isEnd = false;
        };
        Node root;
    };

  public:
    string longestBuildableWord(vector<string>& words) {
      Trie trie;
      for (const string& word : words) {
        trie.add(word);
      }
      string longest = "";
      for (const string& word : words) {
        if (trie.canBuild(word)) {
          if (longest.length() < word.length()
          || (longest.length() == word.length() && longest > word)) {
            longest = word;
          }
        }
      }
      return longest;
    }
};
