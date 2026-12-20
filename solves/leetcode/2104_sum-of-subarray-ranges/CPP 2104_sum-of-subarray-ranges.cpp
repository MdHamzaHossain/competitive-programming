// TODO
class Solution
{
public:
    long long subArrayRanges(vector<int> &nums)
    {
        long long totalSum = 0;
        int arraySize = nums.size();

        for (int startIdx = 0; startIdx < arraySize - 1; ++startIdx)
        {

            int minValue = nums[startIdx];
            int maxValue = nums[startIdx];

            for (int endIdx = startIdx + 1; endIdx < arraySize; ++endIdx)
            {

                minValue = min(minValue, nums[endIdx]);

                maxValue = max(maxValue, nums[endIdx]);

                totalSum += (maxValue - minValue);
            }
        }

        return totalSum;
    }
};
