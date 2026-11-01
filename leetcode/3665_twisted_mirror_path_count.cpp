class Solution {
public:
    const int mod = 1e9+7;
    int solve(vector<vector<int>>&grid, int row, int col, int dir, vector<vector<vector<int>>>&dp)
    {
        int n = grid.size();
        int m = grid[0].size();

        if(row==n-1 && col==m-1)
        {
            return 1;
        }

        if(row>=n || col>=m)
        {
            return 0;
        }

        if(dp[row][col][dir]!=-1)
        {
            return dp[row][col][dir];
        }

        int down = 0;
        int right = 0;

        if(grid[row][col]==1 && dir==0)
        {
            right += solve(grid, row, col+1, 1, dp);
        }
        else if(grid[row][col]==1 && dir==1)
        {
            down += solve(grid, row+1, col, 0, dp);
        }
        else 
        {
            down += solve(grid, row+1, col, 0, dp);
            right += solve(grid, row, col+1, 1, dp);
        }

        return dp[row][col][dir] = (down + right) % mod;
    }

    int uniquePaths(vector<vector<int>>& grid) 
    {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<vector<int>>>dp(n, vector<vector<int>>(m, vector<int>(2, -1)));

        return solve(grid, 0, 0, 0, dp);
    }
};