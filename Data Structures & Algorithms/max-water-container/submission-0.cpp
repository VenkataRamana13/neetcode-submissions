class Solution {
public:
    int maxArea(vector<int>& heights) {
        int Max = 0; 
        for(int i = 0; i < heights.size() - 1; i++){
            for(int j = i + 1; j < heights.size(); j++){
                int vol = min(heights[j], heights[i]) * (j - i); 
                if(vol > Max) Max = vol; 
            }
        }
        return Max; 
    }
};
