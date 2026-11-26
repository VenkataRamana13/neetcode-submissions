class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        //convert edge list to adjacency matrix
        vector<bool> visited(n, 0);  int Visited = 0;  
        vector<vector<int>> Edges(n); 
        for(auto i : visited){
            cout << i << " "; 
        }
        cout << "\n"; 
        for(int i = 0; i < edges.size(); i++){
            int a = edges[i][0], b = edges[i][1]; 
            Edges[a].push_back(b); Edges[b].push_back(a); 
        }
        for(auto i : Edges){
            for(auto j : i){
                cout << j << " "; 
            }
            cout << "\n"; 
        }
        int conn = 0; 
        for(int i = 0; i < n; i++){
            if(visited[i]) continue; 
            dfs(n, Edges, visited, i, Visited); 
            conn++; 
        }
        return conn; 
    }
    void dfs(int n, vector<vector<int>>& Edges, vector<bool>& visited, int i, int Visited){
        if(visited[i]) return;
        visited[i] = true; Visited++;   
        for(int j = 0; j < Edges[i].size(); j++){
            dfs(n, Edges, visited, Edges[i][j], Visited); 
        }
    }
};
