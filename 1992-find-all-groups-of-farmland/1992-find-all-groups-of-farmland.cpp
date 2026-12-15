class Solution {
public:
    void dfs(int row, int col, int &row2, int &col2, vector<vector<int>> &land, vector<vector<int>> &vis, int m, int n){
        vis[row][col] = 1;
        row2 = max(row2 , row);
        col2 = max(col2 , col);
        int dir[4][2] = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};
        
        for(auto dirs : dir){
            int nrow = row + dirs[0];
            int ncol = col + dirs[1];
            if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && vis[nrow][ncol] == 0 && land[nrow][ncol] == 1){
                dfs(nrow, ncol, row2, col2, land, vis, m, n);
            }
        }
        return;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> vis(m , vector<int> (n , 0));
        vector<vector<int>> ans;
        for(int row1=0; row1<m; row1++){
            for(int col1=0; col1<n; col1++){
                if(land[row1][col1] == 1 && vis[row1][col1] == 0){
                    int row2 = 0 , col2 = 0;
                    dfs(row1, col1, row2, col2, land, vis, m, n);
                    ans.push_back({row1, col1, row2, col2});
                }
            }
        }
        return ans;
    }
};