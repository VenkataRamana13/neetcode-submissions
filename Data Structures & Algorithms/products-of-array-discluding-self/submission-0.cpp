class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans; 
        for(int i = 0; i < nums.size(); i++){
            int prefixProd = 1, suffixProd = 1; 
            for(int j = 0; j < i; j++){
                prefixProd *= nums[j]; 
            }
            for(int j = i + 1; j < nums.size(); j++){
                suffixProd *= nums[j]; 
            }
            ans.push_back(prefixProd * suffixProd); 
        }
        return ans; 
    }
};
