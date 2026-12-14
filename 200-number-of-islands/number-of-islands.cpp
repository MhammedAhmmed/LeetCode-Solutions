class Solution {
    void dfs(int i, int j, int n, int m, vector<vector<char>>& grid,
    vector<vector<bool>>&vis){
        if(i < 0 || i >= n || j < 0 || j >= m || vis[i][j] || grid[i][j] == '0'){
            return;
        }
        vis[i][j] = 1;

        dfs(i + 1, j, n, m, grid, vis);
        dfs(i - 1, j, n, m, grid, vis);
        dfs(i, j + 1, n, m, grid, vis);
        dfs(i, j - 1, n, m, grid, vis);
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        
        int n = grid.size(), m = grid[0].size();

        vector<vector<bool>>vis(n, vector<bool>(m, false));

        int res = 0;
        for(int i = 0;i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    res++;
                    dfs(i, j, n, m, grid, vis);
                }
            }
        }

        return res;
    }
};