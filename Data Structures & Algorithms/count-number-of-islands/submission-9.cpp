class Solution {
public:
    int directions[4][2] = {{1,0}, {-1,0}, {0,1}, {0,-1}};
    int numIslands(vector<vector<char>>& grid) {
        int res=0;
        for(int r =0;r< grid.size();r++)
        {
            for(int c =0;c< grid[0].size();c++)
            {
                if(grid[r][c] == '1')
                {
                    res++;
                    dfs(grid, r,c);
                }
            }
        }
        return res;
    }

    void dfs(vector<vector<char>>& grid, int r, int c)
    {
        if(r< 0 || c <0 || r >= grid.size() || c >= grid[0].size() || grid[r][c] != '1') return;
        grid[r][c] = '0';

        for(int d =0 ; d< 4;d++)
        {
            dfs(grid, r + directions[d][0], c+ directions[d][1]);
        }
    }
};
