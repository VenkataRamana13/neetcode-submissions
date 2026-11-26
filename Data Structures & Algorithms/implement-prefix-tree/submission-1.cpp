class TrieNode{
public: 
    TrieNode* children[26]; 
    bool endOfWord; 

    TrieNode(bool EndOfWord){
        /*for(int i = 0; i < 26; i++){
            children[i] = nullptr; 
        }*/
        for(int i = 0; i < 26; i++){
            children[i] = nullptr; 
        }
        endOfWord = EndOfWord;  
    } 
}; 

class PrefixTree {
public:
    TrieNode* children[26]; 

    PrefixTree() {
        for(int i = 0; i < 26; i++){
            children[i] = nullptr; 
        }
    }
    
    void insert(string word) {
        /*int c = word[0] - 'a'; 
        TrieNode *a = First; 
        if(word.size() == 1){
            First -> endOfWord = true; 
        }*/
        if(word.size() == 0) return; 
        else if(word.size() == 1) {children[word[0] - 'a'] = new TrieNode(true); 
            return;
        } 
        if(children[word[0] - 'a'] == nullptr) children[word[0] - 'a'] = new TrieNode(false); 
        TrieNode* a = children[word[0] - 'a']; 
        for(int i = 1; i < word.size(); i++){
            if(a -> children[word[i] - 'a'] == nullptr) a -> children[word[i] - 'a'] = new TrieNode(false); 
            a = a -> children[word[i] - 'a']; 
        }
        a -> endOfWord = true; 
    }
    
    bool search(string word) {
        if(word.size() == 0) return false; 
        if(children[word[0] - 'a'] == nullptr) return false; 
        TrieNode* a = children[word[0] - 'a']; 
        for(int i = 1; i < word.size(); i++){
            if(a -> children[word[i] - 'a'] == nullptr) return false; 
            a = a -> children[word[i] - 'a']; 
        }
        if(a -> endOfWord == true) return true; 
        else return false; 
    }
    
    bool startsWith(string prefix) {
        if(prefix.size() == 0) return false; 
        else if(prefix.size() == 1) return children[prefix[0] - 'a'] != nullptr; 
        TrieNode* a = children[prefix[0] - 'a']; 
        for(int i = 1; i < prefix.size(); i++){
            if(a == nullptr or a -> children[prefix[i] - 'a'] == nullptr) return false; 
            a = a -> children[prefix[i] - 'a']; 
        }
        return true; 
    }
};
