class TrieNode {
public:
    vector<TrieNode*> children {26, NULL};
    bool end = 0;
};

class PrefixTree {
    TrieNode* root = new TrieNode();

public:
    PrefixTree() {
        
    }
    
    void insert(string word) {
        TrieNode* curr = root;
        for (char c: word) {
            int it = c - 'a';
            if (curr -> children[it] == NULL) {
                curr -> children[it] = new TrieNode();
            }
            curr = curr -> children[it];
        }
        curr -> end = 1;
        return;
    }
    
    bool search(string word) {
        TrieNode* curr = root;
        for (char c: word) {
            int it = c - 'a';
            if (curr -> children[it] == NULL) {
                return false;
            }
            curr = curr -> children[it];
        }
        if (curr -> end == 1) {
            return true;
        }
        return false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr = root;
        for (char c: prefix) {
            int it = c - 'a';
            if (curr -> children[it] == NULL) {
                return false;
            }
            curr = curr -> children[it];
        }
        return true;
    }
};
