// TODO
class Solution
{
public:
    long long maxProduct(vector<int> &nums)
    {

        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long smallFirst = nums[0];
        long long smallSecond = nums[1];

        long long largeFirst = nums[n - 2];
        long long largeSecond = nums[n - 1];

        const long long scale = 100000;

        return max({smallFirst * smallSecond * scale,
                    largeFirst * largeSecond * scale,
                    -smallFirst * largeSecond * scale});
    }
};
