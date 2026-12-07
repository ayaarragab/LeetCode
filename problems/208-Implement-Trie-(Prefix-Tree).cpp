class Trie {
private:
    Trie* child[26];
    bool is_leaf {};
    void _insert(string s, int idx = 0) {
        if (idx == s.length()) {
        is_leaf = true;
        return;
        }
        int pos = s[idx] - 'a';
        if (!child[pos])
        child[pos] = new Trie();
        child[pos]->_insert(s, idx + 1);
    }
    bool word_exists(string s, int idx = 0) {
        if (idx == s.length())
        return is_leaf;
        int pos = s[idx] - 'a';
        if (!child[pos])
        return false;
        return child[pos]->word_exists(s, idx + 1);
    }
    bool prefix_exists(string s, int idx = 0) {
        if (idx == s.length())
        return true;
        int pos = s[idx] - 'a';
        if (!child[pos])
        return false;
        return child[pos]->prefix_exists(s, idx + 1);
    }
public:
    Trie() {
        memset(child, 0, sizeof(child));
    }
    

    void insert(string word) {
        _insert(word);
    }
    
    bool search(string word) {
        return word_exists(word);
    }
    
    bool startsWith(string prefix) {
        return prefix_exists(prefix);
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */