// TODO
class Solution
{
public:
    string resultingString(string s)
    {

        string stack;

        for (char currentChar : s)
        {

            if (!stack.empty() &&
                (abs(stack.back() - currentChar) == 1 ||
                 abs(stack.back() - currentChar) == 25))
            {

                stack.pop_back();
            }
            else
            {

                stack.push_back(currentChar);
            }
        }

        return stack;
    }
};
