// TODO
class Solution
{
public:
    int flipLights(int n, int presses)
    {

        n = min(n, 6);

        vector<int> buttonOperations = {
            0b111111,
            0b010101,
            0b101010,
            0b100100};

        unordered_set<int> uniqueStates;

        for (int buttonMask = 0; buttonMask < (1 << 4); ++buttonMask)
        {

            int buttonPressCount = __builtin_popcount(buttonMask);

            if (buttonPressCount > presses || buttonPressCount % 2 != presses % 2)
            {
                continue;
            }

            int lightState = 0;
            for (int buttonIndex = 0; buttonIndex < 4; ++buttonIndex)
            {

                if ((buttonMask >> buttonIndex) & 1)
                {

                    lightState ^= buttonOperations[buttonIndex];
                }
            }

            lightState &= (1 << 6) - 1;

            lightState >>= (6 - n);

            uniqueStates.insert(lightState);
        }

        return uniqueStates.size();
    }
};
