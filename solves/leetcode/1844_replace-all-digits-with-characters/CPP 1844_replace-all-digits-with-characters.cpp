// TODO
class Solution
{
public:
    string replaceDigits(string s)
    {
        int stringLength = s.size();

        for (int i = 1; i < stringLength; i += 2)
        {

            char previousChar = s[i - 1];

            int shiftAmount = s[i] - '0';

            s[i] = previousChar + shiftAmount;
        }

        return s;
    }
};
