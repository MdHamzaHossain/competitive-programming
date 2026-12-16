// TODO
class Solution
{
public:
    int longestSubarray(vector<int> &nums)
    {
        int n = nums.size();

        vector<int> leftRun(n, 1);
        vector<int> rightRun(n, 1);

        for (int i = 1; i < n; ++i)
        {
            if (nums[i] >= nums[i - 1])
            {
                leftRun[i] = leftRun[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; --i)
        {
            if (nums[i] <= nums[i + 1])
            {
                rightRun[i] = rightRun[i + 1] + 1;
            }
        }

        int ans = ranges::max(leftRun);

        for (int i = 0; i < n; ++i)
        {

            int leftLen = (i - 1 < 0) ? 0 : leftRun[i - 1];

            int rightLen = (i + 1 >= n) ? 0 : rightRun[i + 1];

            if (i - 1 >= 0 && i + 1 < n && nums[i - 1] > nums[i + 1])
            {

                ans = max({ans, leftLen + 1, rightLen + 1});
            }
            else
            {

                ans = max(ans, leftLen + rightLen + 1);
            }
        }

        return ans;
    }
};
