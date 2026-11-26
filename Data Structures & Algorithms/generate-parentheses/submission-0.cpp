class Solution {
public:
    vector<string> generateParenthesis(int n) {
        //take all n strings with permutations one side and other side
        //represent them as binary
        //from them apply stack and see which ones are valid

        bool a[n * 2]; 
        for(int i = 0; i < n; i++){
            a[i] = 0; 
        }
        for(int i = n; i < n * 2; i++){
            a[i] = 1; 
        }
        vector<string> ans; 
        do{
            stack<int> s; bool flag = true;
            for(auto i : a){
                if(s.empty() and i == 1) {flag = false;  break;} 
                else if(i == 1) s.pop(); 
                else if(i == 0) s.push(0); 
            }
            if(flag == false) continue; 
            string str; 
            for(auto i : a){
                if(i == 0) str += "("; 
                else str += ")"; 
            }
            ans.push_back(str); 
        }
        while(next_permutation(a, a + 2 * n));
        return ans;  
    }
};
