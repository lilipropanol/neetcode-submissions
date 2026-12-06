class PrefixTree {

struct Node {
        Node* children[26] = {};   // one slot per letter a-z, all nullptr now
        bool isEnd = false;        // does a word end at this node?
};

Node* root;

public:
    PrefixTree() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* cur = root;

        for (char c : word) {
            int i = c - 'a';
            if (!cur->children[i]) cur->children[i] = new Node();
            cur = cur->children[i];
        }
        cur->isEnd = true;
    }
    
    bool search(string word) {
        Node* cur = root;

        for (char c : word) {
            int i = c - 'a';
            if (!cur->children[i]) return false;
            cur = cur->children[i];
        }
        return cur->isEnd;
    }
    
    bool startsWith(string prefix) {
        Node* cur = root;

        for (char c : prefix) {
            int i = c - 'a';
            if (!cur->children[i]) return false;
            cur = cur->children[i];
        }
        return true;
    }
};
