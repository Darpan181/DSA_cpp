class Solution {
public:
    bool solveInv(int row, int col, vector<vector<int>> &grid, int m, int n, int &count, int level){
        if(row < 0 || row >= m || col-level < 0 || col+level >= n) return false;
        if(row - 1 < 0) return false;
        if(grid[row][col] == 0) return false;
        bool flag = true;
        for(int i=col-level; i<=col+level; i++){
            if(grid[row-1][i] == 0){
                flag = false;
                break;
            }
        }
        if(flag == true){
            count++;
            solveInv(row-1, col, grid, m, n, count, level+1);
        }
        return false;
    }
    bool solve(int row, int col, vector<vector<int>> &grid, int m, int n, int &count, int level){
        if(row < 0 || row >= m || col-level < 0 || col+level >= n) return false;
        if(row + 1 >= m) return false;
        if(grid[row][col] == 0) return false;
        bool flag = true;
        for(int i=col-level; i<=col+level; i++){
            if(grid[row+1][i] == 0){
                flag = false;
                break;
            }
        }
        if(flag == true){
            count++;
            solve(row+1, col, grid, m, n, count, level+1);
        }
        return false;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size() , n = grid[0].size();
        int count = 0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 1){
                    solve(i, j, grid, m, n, count, 1);
                }
            }
        }

        // inverse pyramid
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 1){
                    solveInv(i, j, grid, m, n, count, 1);
                }
            }
        }
        return count;
    }
};