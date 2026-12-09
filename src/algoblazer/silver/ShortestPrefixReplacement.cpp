class Solution {
  
  class Trie {

    public:
    void add(const string& word) {
      Node* current = &root;
      for (char c : word) {
        int idx = c - 'a';
        auto& child = current->children[idx];
        if (!child) {
          child = make_unique<Node>();
        }
        current = child.get();
      }
      current->isEnd = true;
    }

    string shortestPrefix(const string& word) {
      Node* current = &root;
      string res;
      for (char c : word) {
        res += c;
        int idx = c - 'a';
        auto& child = current->children[idx];
        if (!child) {
          return word;
        }
        if (child->isEnd) {
          return res;
        }
        current = child.get();
      }
      return word;
    }

    private:
    struct Node {
      array<unique_ptr<Node>, 26> children;
      bool isEnd = false;
    };
    Node root;

  };

  public:
    string shortestPrefixReplacement(vector<string>& roots,
        string s) {
      Trie trie;
      for (const string& root: roots) {
        trie.add(root);
      }
      istringstream iss(s);
      string word;
      string resStr;
      while (iss >> word) {
        if (!resStr.empty()) {
            resStr += " ";
        }
        resStr += trie.shortestPrefix(word);
      }
      return resStr;
    }
};
