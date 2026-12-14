class Solution {
public:
    int invP(vector<vector<int>> grid) {
        int m = grid.size();
        int n = grid[0].size();

        int result=0;
        for(int i=1; i<m; i++) {
            for(int j=1; j<n-1; j++) {
                if(grid[i][j] && grid[i-1][j]) {
                    grid[i][j] = min(grid[i-1][j-1], grid[i-1][j+1]) +1;
                    result += (grid[i][j]-1);
                }
            }
        }

        return result;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans = invP(grid);

        reverse(begin(grid), end(grid));

        ans += invP(grid);

        return ans;

    }
};