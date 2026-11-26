class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end()); 
        set<vector<int>> ans; 
        for(int i = 0; i < nums.size() - 2; i++){
            int j = i + 1, k = nums.size() - 1; 
            while(k > j){
                if(nums[i] + nums[j] + nums[k] > 0) k--; 
                else if(nums[i] + nums[j] + nums[k] < 0) j++; 
                else {  ans.insert({nums[i], nums[j], nums[k]}); k--;}
            }
        }
        vector<vector<int>> Ans(ans.begin(), ans.end()); 
        return Ans; 
    }
};