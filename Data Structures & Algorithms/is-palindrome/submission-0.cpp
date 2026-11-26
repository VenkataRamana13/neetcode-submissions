class Solution {
public:
    bool isPalindrome(string s) {
        string str; 
        for(int i = 0; i < s.size(); i++){
            if(s[i] - 'a' <= 26 and s[i] - 'a' >= 0)
                str += s[i]; 
            else if(s[i] - 'A' <= 26 and s[i] - 'A' >= 0)
                str += (s[i] - 'A' + 'a'); 
            else if(s[i] - '0' >= 0 and s[i] - '0' <= 9) 
                str += s[i]; 
        }
        cout << str << "\n"; 
        int i = 0, j = str.size() - 1; 
        while(j > i){
            if(str[i] != str[j]) return false; 
            j--; i++; 
        }
        return true; 
    }
};
