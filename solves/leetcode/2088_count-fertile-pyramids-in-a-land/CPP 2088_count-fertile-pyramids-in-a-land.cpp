// TODO
class Solution
{
public:
    int countPyramids(vector<vector<int>> &grid)
    {
        int rows = grid.size();
        int cols = grid[0].size();

        int dp[rows][cols];
        int totalPyramids = 0;

        for (int i = rows - 1; i >= 0; --i)
        {
            for (int j = 0; j < cols; ++j)
            {
                if (grid[i][j] == 0)
                {

                    dp[i][j] = -1;
                }
                else if (i == rows - 1 || j == 0 || j == cols - 1)
                {

                    dp[i][j] = 0;
                }
                else
                {

                    dp[i][j] = min({dp[i + 1][j - 1],
                                    dp[i + 1][j],
                                    dp[i + 1][j + 1]}) +
                               1;

                    totalPyramids += dp[i][j];
                }
            }
        }

        for (int i = 0; i < rows; ++i)
        {
            for (int j = 0; j < cols; ++j)
            {
                if (grid[i][j] == 0)
                {

                    dp[i][j] = -1;
                }
                else if (i == 0 || j == 0 || j == cols - 1)
                {

                    dp[i][j] = 0;
                }
                else
                {

                    dp[i][j] = min({dp[i - 1][j - 1],
                                    dp[i - 1][j],
                                    dp[i - 1][j + 1]}) +
                               1;

                    totalPyramids += dp[i][j];
                }
            }
        }

        return totalPyramids;
    }
};
