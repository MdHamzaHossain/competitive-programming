class Solution
{
public:
    vector<int> toggleLightBulbs(const vector<int> &bulbs)
    {
        bitset<101> state;
        for (auto &e : bulbs)
        {
            state[e] = !state[e];
        }
        vector<int> res;
        for (int i = 0; i < 101; i++)
        {
            if (state[i] == 1)
                res.push_back(i);
        }
        return res;
    }
};