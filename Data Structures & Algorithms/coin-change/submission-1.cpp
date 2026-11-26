class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int a[amount + 1];
        for(int i = 1; i <= amount; i++){
            a[i] = INT_MAX;
        }
        a[0] = 0;  
        for(int i = 1; i <= amount; i++){
            for(auto j : coins){
                if(i - j >= 0 and a[i - j] != INT_MAX){
                    a[i] = min(a[i], 1 + a[i - j]); 
                }
            }
        }
        if(a[amount] == INT_MAX) return -1; 
        else if(a[amount] < 0) return -1; 
        else return a[amount]; 
    }
};