class TrieNode{
public: 
    TrieNode* children[26]; 
    bool endOfWord; 

    TrieNode(){
        for(int i = 0; i < 26; i++){
            children[i] = nullptr; 
        }  
    } 
}; 

class PrefixTree {
public:
    TrieNode* root; 

    PrefixTree() {
        root = new TrieNode(); 
    }
    
    void insert(string word) {
        if(word.size() == 0) return; 
        TrieNode *a = root; 
        for(int i = 0; i < word.size(); i++){
            if(a -> children[word[i] - 'a'] == nullptr) a -> children[word[i] - 'a'] = new TrieNode(); 
            a = a -> children[word[i] - 'a']; 
        }
        a -> endOfWord = true; 
    }
    
    bool search(string word) {
        if(word.size() == 0) return false; 
        TrieNode* a = root; 
        for(int i = 0; i < word.size(); i++){
            if(a -> children[word[i] - 'a'] == nullptr) return false; 
            a = a -> children[word[i] - 'a']; 
        } 
        return a -> endOfWord; 
    }
    
    bool startsWith(string prefix) {
        if(prefix.size() == 0) return false; 
        TrieNode* a = root; 
        for(int i = 0; i < prefix.size(); i++){
            if(a -> children[prefix[i] - 'a'] == nullptr) return false; 
            a = a -> children[prefix[i] - 'a']; 
        } 
        return true; 
    }
};
