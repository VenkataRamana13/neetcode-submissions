class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int t1 = text1.size() + 1, t2 = text2.size() + 1; 
        vector<vector<int>> v(t1, vector<int>(t2, 0)); 
        /*for(auto i : v){
            for(auto j : i){
                cout << j << " "; 
            }
            cout << "\n"; 
        }*/
        for(int i = 0; i < v.size(); i++){
            v[i][0] = 0; 
        }
        for(int j = 0; j < v[0].size(); j++){
            v[0][j] = 0; 
        }
        for(int i = 1; i < v.size(); i++){
            for(int j = 1; j < v[0].size(); j++){
                if(text1[i - 1] == text2[j - 1]){
                    v[i][j] = v[i - 1][j - 1] + 1;
                }
                else                     
                v[i][j] = max(v[i - 1][j], v[i][j - 1]); 
            }
        }
        for(auto i : v){
            for(auto j : i){
                cout << j << " "; 
            }
            cout << "\n"; 
        }
        return v[t1 - 1][t2 - 1]; 
    }
};
