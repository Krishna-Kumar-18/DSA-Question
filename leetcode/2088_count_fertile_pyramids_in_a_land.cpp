class Solution {
public:
    int ans = 0;
    void solve(vector<vector<int>>&grid, int row, int col)
    {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>temp(n, vector<int>(m, 0));

        for(int i=0; i<n; i++)
        {
            int sum = 0;
            for(int j=0; j<m; j++)
            {
                sum += grid[i][j];
                temp[i][j] = sum;
            }
        }

        for(int row=0; row<n; row++)
        {
            for(int col=0; col<m; col++)
            {  
                if(grid[row][col]==1)
                {
                    int count = 1;
                    bool flag = true;
                    int down = row+count;
                    int left = col-count;
                    int right = col+count;
                    while(flag)
                    {
                        if(down<n && left>=0 && right<m)
                        {
                            int start = temp[down][left];
                            int end = temp[down][right];

                            int total = 0;
                            if(left==0)
                            {
                                total = end;
                            }
                            else
                            {
                                int ind = left;
                                ind--;
                                total = end - temp[down][ind];
                            }

                            if(total == right-left+1)
                            {
                                ans++;
                                count++;
                                down = row+count;
                                left = col-count;
                                right = col+count;
                            }
                            else
                            {
                                break;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }

                    flag = true;
                    count = 1;
                    int up = row-count;
                    left = col-count;
                    right = col+count;
                    while(flag)
                    {
                        if(up>=0 && left>=0 && right<m)
                        {
                            int start = temp[up][left];
                            int end = temp[up][right];

                            int total = 0;
                            if(left==0)
                            {
                                total = end;
                            }
                            else
                            {
                                int ind = left;
                                ind--;
                                total = end - temp[up][ind];
                            }


                            if(total == right-left+1)
                            {
                                ans++;
                                count++;
                                up = row-count;
                                left = col-count;
                                right = col+count;
                            }
                            else
                            {
                                break;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                }
            }
        }
    }

    int countPyramids(vector<vector<int>>& grid) 
    {
        int n = grid.size();
        int m = grid[0].size();

        solve(grid, 0, 0);

        return ans;
    }
};