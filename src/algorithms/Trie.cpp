#include <iostream>
#include <memory>
#include <array>
#include <string>

using namespace std;

class Trie {

  struct Node {
    array<unique_ptr<Node>, 26> children;
    bool isEnd = false;
  };

  Node root;

  public:
    void insert(const string& word) {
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

    bool search(const string& s) const {
      const Node* node = find(s);
      return node && node->isEnd;
    }

    bool startsWith(const string& s) const {
      const Node* node = find(s);
      return node != nullptr;
    }

    const Node* find(const string& s) const {
      const Node* current = &root;
      for (char ch : s) {
        current = current->children[ch - 'a'].get();
        if (!current) {
          return nullptr;
        }
      }
      return current;
    }

};

int main() {
  Trie trie;
  trie.insert("wordword");
  trie.insert("cat");
  trie.insert("catlong");
  cout << boolalpha << trie.search("cat") << endl;
  cout << trie.search("catlon") << endl;
  cout << trie.search("catlong") << endl;
  cout << trie.search("catlonglonglong") << endl;
}
