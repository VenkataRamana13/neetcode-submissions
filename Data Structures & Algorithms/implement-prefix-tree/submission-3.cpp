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
        /*if(root -> children[word[0] - 'a'] == nullptr) return false; 
        TrieNode* a = root -> children[word[0] - 'a']; 
        for(int i = 1; i < word.size(); i++){
            if(a -> children[word[i] - 'a'] == nullptr) return false; 
            a = a -> children[word[i] - 'a']; 
        }
        if(a -> endOfWord == true) return true; 
        else return false;*/
        TrieNode* a = root; 
        for(int i = 0; i < word.size(); i++){
            if(a -> children[word[i] - 'a'] == nullptr) return false; 
            a = a -> children[word[i] - 'a']; 
        } 
        return a -> endOfWord; 
    }
    
    bool startsWith(string prefix) {
        if(prefix.size() == 0) return false; 
        /*else if(prefix.size() == 1) return root -> children[prefix[0] - 'a'] != nullptr; 
        TrieNode* a = root -> children[prefix[0] - 'a']; 
        for(int i = 1; i < prefix.size(); i++){
            if(a == nullptr or a -> children[prefix[i] - 'a'] == nullptr) return false; 
            a = a -> children[prefix[i] - 'a']; 
        }
        return true;*/ 
        TrieNode* a = root; 
        for(int i = 0; i < prefix.size(); i++){
            if(a -> children[prefix[i] - 'a'] == nullptr) return false; 
            a = a -> children[prefix[i] - 'a']; 
        } 
        return true; 
    }
};
