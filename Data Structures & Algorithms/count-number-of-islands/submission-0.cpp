class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int num_rows = grid.size(), num_cols = grid[0].size(); 
        vector<vector<bool>> visited(num_rows, vector<bool>(num_cols, 0)); 
        int num_islands = 0; 
        for(int i = 0; i < num_rows; i++){
            for(int j = 0; j < num_cols; j++){
                if(grid[i][j] == '0' or visited[i][j]) continue; 
                dfs(i, j, grid, visited); 
                num_islands++; 
            }
        }
        return num_islands++; 
    }
    void dfs(int i, int j, vector<vector<char>>& grid, vector<vector<bool>>& visited){
        if(visited[i][j]) return; 
        bool up = i > 0 and grid[i - 1][j] == '1' and !visited[i - 1][j]; 
        bool down = i < grid.size() - 1 and grid[i + 1][j] == '1' and !visited[i + 1][j]; 
        bool left = j > 0 and grid[i][j - 1] == '1' and !visited[i][j - 1]; 
        bool right = j < grid[0].size() - 1 and grid[i][j + 1] == '1' and !visited[i][j + 1]; 
        visited[i][j] = true; 
        if(up) dfs(i - 1, j, grid, visited); 
        if(down) dfs(i + 1, j, grid, visited); 
        if(left) dfs(i, j - 1, grid, visited); 
        if(right) dfs(i, j + 1, grid, visited); 
    }
};