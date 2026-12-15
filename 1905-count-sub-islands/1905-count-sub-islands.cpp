class Solution {
    int m, n;
    bool isSubIsland(vector<vector<int>>& grid1, vector<vector<int>>& grid2, int r, int c) {
        if (r < 0 || c < 0 || r >= m || c >= n || grid2[r][c] == 0) {
            return true;
        }

        grid2[r][c] = 0;

        bool valid = (grid1[r][c] == 1);

        valid &= isSubIsland(grid1, grid2, r + 1, c);
        valid &= isSubIsland(grid1, grid2, r - 1, c);
        valid &= isSubIsland(grid1, grid2, r, c + 1);
        valid &= isSubIsland(grid1, grid2, r, c - 1);

        return valid;
    }
public:
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        m = grid1.size(); n = grid1[0].size();
        int ans = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if (grid2[i][j] == 1) {
                    if (isSubIsland(grid1, grid2, i, j)) {
                        ans++;
                    }
                }
            }
        }
        return ans;
    }
};