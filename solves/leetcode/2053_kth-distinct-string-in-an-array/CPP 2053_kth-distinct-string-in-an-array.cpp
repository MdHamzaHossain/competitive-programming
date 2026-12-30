class Solution
{
public:
    string kthDistinct(vector<string> &arr, int k)
    {
        set<string> st;
        set<string> rem;
        for (auto &e : arr)
        {
            auto fn = st.find(e);
            if (fn != st.end())
            {
                rem.insert(e);
                st.erase(fn);
            }
            else
            {
                if (!rem.count(e))
                    st.insert(e);
            }
        }
        int i = 0;
        for (auto &e : arr)
        {
            if (st.count(e))
            {
                i++;
                if (i == k)
                    return e;
            }
        }
        return "";
    }
};