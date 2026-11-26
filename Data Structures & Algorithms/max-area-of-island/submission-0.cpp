class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int row = grid.size(), col = grid[0].size();
        vector<vector<bool>> visited(row, vector<bool>(col, false));
        int maxArea = 0;   
        for(int i = 0; i < row; i++){
            for(int j = 0; j < col; j++){
                if(grid[i][j] == 0 or visited[i][j] == 1) continue; 
                int count = dfs(grid, row, col, visited, i, j); 
                maxArea = max(maxArea, count); 
            }
        }
        return maxArea; 
    }
    int dfs(vector<vector<int>>& grid, int row, int col, vector<vector<bool>>& visited, int i, int j){
        if(visited[i][j]) return 0; 
        visited[i][j] = true;  
        int count = 0; 
        if(i < row - 1 and grid[i + 1][j]){
            count += dfs(grid, row, col, visited, i + 1, j); 
        } 
        if(i > 0 and grid[i - 1][j]){
            count += dfs(grid, row, col, visited, i - 1, j); 
        }
        if(j < col - 1 and grid[i][j + 1]){
            count += dfs(grid, row, col, visited, i, j + 1); 
        }
        if(j > 0 and grid[i][j - 1]){
            count += dfs(grid, row, col, visited, i, j - 1); 
        }
        return count + 1; 
    }
};






