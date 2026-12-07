// TODO
class Solution
{
public:
    int minimumBuckets(string street)
    {
        int streetLength = street.size();
        int bucketCount = 0;

        for (int i = 0; i < streetLength; ++i)
        {

            if (street[i] == 'H')
            {

                if (i + 1 < streetLength && street[i + 1] == '.')
                {
                    ++bucketCount;
                    i += 2;
                }

                else if (i > 0 && street[i - 1] == '.')
                {
                    ++bucketCount;
                }

                else
                {
                    return -1;
                }
            }
        }

        return bucketCount;
    }
};
