class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0 or nums.size() == 1) return nums.size(); 
        sort(nums.begin(), nums.end()); 
        int Max = 1, curr = 1; 
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] == nums[i - 1] + 1){
                curr++; 
                if(curr > Max) Max = curr; 
            } 
            else if(nums[i] == nums[i - 1]) continue; 
            else curr = 1; 
        }
        return Max; 
    }
};
