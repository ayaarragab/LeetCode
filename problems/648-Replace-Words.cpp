class Trie {
private:
    Trie* child[26];
    bool is_leaf { };
public:
    Trie() {
        memset(child, 0, sizeof(child));
    }
    void insert(string s, int idx = 0) {
        if (idx == s.length())
            return;
        
        int pos = s[idx] - 'a';
        if (!child[pos])
            child[pos] = new Trie();
        
        if (idx == s.length() - 1)
            child[pos]->is_leaf = true;
        
        child[pos]->insert(s, idx + 1);
    }
    string _first_word_prefix(const string &str, int idx = 0) {
        if (idx == str.length())
            return str;
        int pos = str[idx] - 'a';
        if (!child[pos])
            return str;
        if (child[pos]->is_leaf)
            return str.substr(0, idx + 1);
        return child[pos]->_first_word_prefix(str, idx + 1);
    }
};

class Solution {
private:
public:
    vector<string> tokenize(string sentence) {
        vector<string> vec;
        int start = 0;
        for(int i = 0; i < sentence.length(); ++i) {
            if(sentence[i] == ' ') {
                vec.push_back(sentence.substr(start, i - start));
                start = i + 1;
            }
        }
        vec.push_back(sentence.substr(start));
        return vec;
    }

    string replaceWords(vector<string>& dictionary, string sentence) {
        vector<string> tokens = tokenize(sentence);
        string new_sentence = "";
        Trie trie;
        for(string s: dictionary)
            trie.insert(s);
        for(int i = 0; i < tokens.size(); ++i) {
            new_sentence.append(trie._first_word_prefix(tokens[i]));
            if(i != tokens.size() - 1)
                new_sentence.append(1, ' ');
        }
        return new_sentence;
    }
};