class Solution {

    class Trie {

    struct Node {
        array<unique_ptr<Node>, 26> children;
        int words = 0;
    };

    Node root;

    public:
    void add(const string& word) {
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

    string sharedPrefix(int total) const {
        const Node* current = &root;
        string res;
        while (true) {
            const Node* next = nullptr;
            for (int i = 0; i < 26; i++) {
                if (current->children[i] &&
                current->children[i]->words == total) {
                    next = current->children[i].get();
                    res += (char)('a' + i);
                    break;
                }
            }
            if (!next) {
                return res;
            }
            current = next;
        }
    }

};

public:
    string longestSharedPrefix(vector<string>& words) {
        Trie trie;
        for (const string& word : words) {
            trie.add(word);
        }
        return trie.sharedPrefix(words.size());
    }
};

