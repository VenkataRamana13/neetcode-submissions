class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int num_rows = heights.size(), num_cols = heights[0].size(); 
        vector<vector<int>> values(num_rows, vector<int>(num_cols, 0)); 
        vector<vector<bool>> visited(num_rows, vector<bool>(num_cols, 0)); 
        for(int i = 0; i < num_cols; i++){
            dfs(0, i, heights, values, visited); 
        }
        for(int i = 0; i < num_rows; i++){
            dfs(i, 0, heights, values, visited); 
        }
        vector<vector<bool>> visited2(num_rows, vector<bool>(num_cols, 0)); 
        for(int i = 0; i < num_rows; i++){
            dfs(i, num_cols - 1, heights, values, visited2); 
        }
        for(int i = 0; i < num_cols; i++){
            dfs(num_rows - 1, i, heights, values, visited2); 
        }
        vector<vector<int>> ans; 
        for(int i = 0; i < num_rows; i++){
            for(int j = 0; j < num_cols; j++){
                if(values[i][j] == 2)
                ans.push_back({i, j}); 
            }
        }
        return ans; 
    }
    void dfs(int i, int j, vector<vector<int>>& heights, vector<vector<int>>& values, 
    vector<vector<bool>>& visited){
        if(visited[i][j]) return; 
        bool up = i > 0 and heights[i][j] <= heights[i - 1][j] and !visited[i - 1][j]; 
        bool down = i < heights.size() - 1 and heights[i][j] <= heights[i + 1][j] 
             and !visited[i + 1][j]; 
        bool left = j > 0 and heights[i][j] <= heights[i][j - 1] and !visited[i][j - 1]; 
        bool right = j < heights[0].size() - 1 and heights[i][j] <= heights[i][j + 1] 
            and !visited[i][j + 1]; 
        values[i][j]++; 
        visited[i][j] = true;
        if(up) dfs(i - 1, j, heights, values, visited); 
        if(down) dfs(i + 1, j, heights, values, visited); 
        if(left) dfs(i, j - 1, heights, values, visited); 
        if(right) dfs(i, j + 1, heights, values, visited);  
    }
};