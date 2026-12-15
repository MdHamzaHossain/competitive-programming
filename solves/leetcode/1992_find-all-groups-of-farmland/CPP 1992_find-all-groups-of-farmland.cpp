// TODO
class Solution
{
public:
    vector<vector<int>> findFarmland(vector<vector<int>> &land)
    {
        vector<vector<int>> result;
        int rows = land.size();
        int cols = land[0].size();

        for (int row = 0; row < rows; ++row)
        {
            for (int col = 0; col < cols; ++col)
            {

                if (land[row][col] == 0)
                {
                    continue;
                }

                if (col > 0 && land[row][col - 1] == 1)
                {
                    continue;
                }

                if (row > 0 && land[row - 1][col] == 1)
                {
                    continue;
                }

                int bottomRow = row;
                int rightCol = col;

                while (bottomRow + 1 < rows && land[bottomRow + 1][col] == 1)
                {
                    bottomRow++;
                }

                while (rightCol + 1 < cols && land[bottomRow][rightCol + 1] == 1)
                {
                    rightCol++;
                }

                result.push_back({row, col, bottomRow, rightCol});
            }
        }

        return result;
    }
};
