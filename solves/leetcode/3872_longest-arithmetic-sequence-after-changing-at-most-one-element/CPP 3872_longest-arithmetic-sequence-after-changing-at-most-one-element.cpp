// TODO
class Solution
{
public:
    int longestArithmetic(vector<int> &nums)
    {
        int n = nums.size();

        vector<int> diff(n);
        for (int i = 1; i < n; ++i)
        {
            diff[i] = nums[i] - nums[i - 1];
        }

        vector<int> prefixLen(n, 2), suffixLen(n, 2);
        prefixLen[0] = 1;
        suffixLen[n - 1] = 1;

        for (int i = 2; i < n; ++i)
        {
            if (diff[i] == diff[i - 1])
            {
                prefixLen[i] = prefixLen[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; --i)
        {
            if (diff[i + 1] == diff[i + 2])
            {
                suffixLen[i] = suffixLen[i + 1] + 1;
            }
        }

        int ans = 3;
        for (int i = 0; i < n; ++i)
        {

            ans = max(ans, max(prefixLen[i], suffixLen[i]));

            if (i > 0)
            {
                ans = max(ans, prefixLen[i - 1] + 1);
            }

            if (i + 1 < n)
            {
                ans = max(ans, suffixLen[i + 1] + 1);
            }

            if (i > 0 && i < n - 1)
            {
                int bridgeDiff = nums[i + 1] - nums[i - 1];

                if (bridgeDiff % 2 == 0)
                {
                    bridgeDiff /= 2;
                    int length = 3;

                    if (i > 1 && bridgeDiff == diff[i - 1])
                    {
                        length += prefixLen[i - 1] - 1;
                    }

                    if (i < n - 2 && bridgeDiff == diff[i + 2])
                    {
                        length += suffixLen[i + 1] - 1;
                    }
                    ans = max(ans, length);
                }
            }
        }
        return ans;
    }
};
