class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int requiredRow = -1; 
        for(int i = 0; i < matrix.size(); i++){
            if(matrix[i][0] <= target and matrix[i][matrix[i].size() - 1] >= target) 
                requiredRow = i; 
        }
        if(requiredRow == -1) return false; 
        int left = 0, right = matrix[requiredRow].size() - 1; 
        while(right >= left){
            int mid = (left + right) / 2; 
            if(matrix[requiredRow][mid] == target) return true; 
            else if(matrix[requiredRow][mid] < target) left = mid + 1;
            else if(matrix[requiredRow][mid] > target) right = mid - 1;  
        } 
        return false; 
    }
};
