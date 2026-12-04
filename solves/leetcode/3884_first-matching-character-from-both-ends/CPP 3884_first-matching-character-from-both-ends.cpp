class Solution
{
public:
    int firstMatchingIndex(const string s)
    {
        const int n = s.size();
        for (int i = 0; (n - i - 1) >= 0; i++)
            if (s[i] == s[n - i - 1])
                return i;
        return -1;
    }
};