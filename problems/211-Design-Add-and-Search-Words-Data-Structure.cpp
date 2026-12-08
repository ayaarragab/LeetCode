class Trie {
private:
    static const int MAX_CHAR = 26;
    Trie* child[MAX_CHAR];
    bool is_leaf {};
public:
    Trie() {
        memset(child, 0, sizeof(child));
    }
    ~Trie() {
        for (int i = 0; i < MAX_CHAR; ++i) {
            delete child[i];
            child[i] = nullptr;
        }
    }    
    void insert(const string& s, int idx = 0) {
        if(idx == s.length()) {
            is_leaf = true;
            return;
        }
        int pos = s[idx] - 'a';
        if(!child[pos])
            child[pos] = new Trie();
        child[pos]->insert(s, idx + 1);
    }

    bool search(const string& s, int idx = 0) {
        if(idx == s.length())
            return is_leaf;
        if(s[idx] == '.') {
            for(int i = 0; i < 26; ++i) {
                if(child[i] && child[i]->search(s, idx + 1))
                    return true;
            }
        } else {
            int pos = s[idx] - 'a';
            if(!child[pos])
                return false;
            return child[pos]->search(s, idx + 1);
        }
        return false;
    }
};

class WordDictionary {
private:
    Trie trie;
public:
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        trie.insert(word);
    }

    bool search(string word) {
        return trie.search(word);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */