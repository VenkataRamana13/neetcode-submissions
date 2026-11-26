class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans; 
        for(int i = 0; i < temperatures.size() - 1; i++){
            bool flag = false; 
            for(int j = i; j < temperatures.size(); j++){
                if(temperatures[j] > temperatures[i]){
                    ans.push_back(j - i); 
                    flag = true; 
                    break; 
                }
            }
            if(flag == false) ans.push_back(0); 
        }
        ans.push_back(0);
        return ans;
    }
};