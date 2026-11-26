class Solution {
public:

    string encode(vector<string>& strs) {
        string s; 
        for(int i = 0; i < strs.size(); i++){
            s += strs[i]; 
            s += ";;"; 
        }
        return s; 
    }

    vector<string> decode(string s) {
        vector<string> ans; 
        string str; 
        for(int i = 0; i < s.size(); i++){
            if(s[i] == ';' and s[i + 1] == ';'){
                ans.push_back(str); 
                str = "";
                i++;  
            }
            else str += s[i]; 
        }
        return ans; 
    }
};
