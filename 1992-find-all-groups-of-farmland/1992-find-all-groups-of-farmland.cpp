class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> ans;

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                // Skip if it's 0, or if it's inside an already-counted rectangle
                if (land[r][c] == 0) continue;
                if (r > 0 && land[r - 1][c] == 1) continue;
                if (c > 0 && land[r][c - 1] == 1) continue;

                // Walk right and down to find the bottom-right corner
                int r2 = r, c2 = c;
                while (r2 + 1 < m && land[r2 + 1][c] == 1) r2++;
                while (c2 + 1 < n && land[r][c2 + 1] == 1) c2++;

                ans.push_back({r, c, r2, c2});
            }
        }
        return ans;
    }
};