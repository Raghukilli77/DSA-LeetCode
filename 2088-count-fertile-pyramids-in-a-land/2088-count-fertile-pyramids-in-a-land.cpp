class Solution {
public:
    int countPyramidsHelper(vector<vector<int>> grid) {
        int m = grid.size(), n = grid[0].size();
        int total = 0;

        // Scan bottom-up from the second-to-last row
        for (int r = m - 2; r >= 0; r--) {
            for (int c = 1; c < n - 1; c++) {
                if (grid[r][c] == 1 && grid[r + 1][c] > 0) {
                    grid[r][c] = 1 + min({
                        grid[r + 1][c - 1],
                        grid[r + 1][c],
                        grid[r + 1][c + 1]
                    });
                    total += grid[r][c] - 1;
                }
            }
        }
        return total;
    }

    int countPyramids(vector<vector<int>>& grid) {
        // 1. Count upright pyramids
        int upright = countPyramidsHelper(grid);

        // 2. Flip grid upside-down to count inverse pyramids
        reverse(grid.begin(), grid.end());
        int inverse = countPyramidsHelper(grid);

        return upright + inverse;
    }
};