class Trie {
private:
  static const int MAX_CHAR = 26;
  Trie *child[MAX_CHAR];
  bool is_leaf { };

public:
	Trie() {
		memset(child, 0, sizeof(child));
	}
  void insert(string s, int idx = 0) {
    if (idx == s.length()) {
      is_leaf = true;
      return;
    }
    int pos = s[idx] - 'a';
    if (!child[pos])
      child[pos] = new Trie();
    child[pos]->insert(s, idx + 1);
  }
  
  bool search(string s, int idx = 0) {
    if (idx == s.length())
      return is_leaf;
    int pos = s[idx] - 'a';
    if (!child[pos])
      return false;
    return child[pos]->search(s, idx + 1);
  }

  bool prefix_exists(string s, int idx = 0) {
    if (idx == s.length())
      return true;
    int pos = s[idx] - 'a';
    if (!child[pos])
      return false;
    return child[pos]->prefix_exists(s, idx + 1);
  }

  void get_content(vector<string>& res, string curr = "") {
    if (is_leaf)
      res.push_back(curr);
    
    for (int i = 0; i < MAX_CHAR; ++i) {
      if (child[i])
        child[i]->get_content(res, curr + char(i + 'a'));
    }
  }

  bool exists_with_single_change(string &s, int count = 1, int idx = 0) {
    if (idx == s.length())
      return !count && is_leaf;
    
    int pos = s[idx] - 'a';
    if (child[pos] && child[pos]->exists_with_single_change(s, count, idx + 1))
      return true;
    
    for (int i = 0; i < 26; ++i) {
      if (child[i]) {
        if (i != s[idx] - 'a' && child[i]->exists_with_single_change(s, count - 1, idx + 1))
          return true;
      }
    }
    return false;
  }
};


class MagicDictionary {
public:
    Trie trie;
    MagicDictionary() {
        
    }
    
    void buildDict(vector<string> dictionary) {
        for(string s: dictionary)
            trie.insert(s);
    }
    
    bool search(string searchWord) {
        return trie.exists_with_single_change(searchWord);
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */