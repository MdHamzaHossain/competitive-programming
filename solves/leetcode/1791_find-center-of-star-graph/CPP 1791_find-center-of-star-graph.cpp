class Solution
{
public:
    int findCenter(vector<vector<int>> &edges)
    {
        map<int, int> freq;
        const int n = edges.size();
        for (auto &e : edges)
        {
            const int k = e[0];
            const int v = e[1];
            freq[k]++;
            freq[v]++;
            if (freq[k] == n)
                return k;
            if (freq[v] == n)
                return v;
        }
        return -1;
    }
};