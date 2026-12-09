
class Solution {

    class Trie {

    struct Node {
        array<unique_ptr<Node>, 26> children;
        int words = 0;
    };

    Node root;

    public:
    void add(string word) {
        Node* current = &root;
        current->words++;
        for (char ch : word) {
            int idx = ch - 'a';
            auto& child = current->children[idx];
            if (!child) {
                child = make_unique<Node>();
            }
            current = child.get();
            current->words++;
        }
    }

    int wordCount(string prefix) {
        Node* current = &root;
        for (char ch : prefix) {
            int idx = ch - 'a';
            current = current->children[idx].get();
            if (!current) {
                return 0;
            }
        }
        return current->words;
    }

};

public:
    string longestSharedPrefix(vector<string>& words) {
        Trie trie;
        for (string word : words) {
            trie.add(word);
        }

        string prefix;
        for (char c : words[0]) {
            int wordCount = trie.wordCount(prefix + c );
            if (wordCount < words.size()) {
                break;
            }
            prefix += c;
        }

        return prefix;
    }
};

