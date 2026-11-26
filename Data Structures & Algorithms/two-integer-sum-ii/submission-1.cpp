class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int p = 0, q = numbers.size() - 1;
        while(q > p){
            if(target > numbers[p] + numbers[q]) p++; 
            else if(target < numbers[p] + numbers[q]) q--; 
            else break;     
        }
        return {p + 1, q + 1};
    }
};
