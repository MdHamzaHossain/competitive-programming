// TODO
class Solution
{
public:
    bool matchReplacement(string s, string sub, vector<vector<char>> &mappings)
    {

        unordered_map<char, unordered_set<char>> replacementMap;
        for (auto &mapping : mappings)
        {
            replacementMap[mapping[0]].insert(mapping[1]);
        }

        int mainStringLength = s.size();
        int subStringLength = sub.size();

        for (int startPos = 0; startPos <= mainStringLength - subStringLength; ++startPos)
        {
            bool isMatch = true;

            for (int offset = 0; offset < subStringLength && isMatch; ++offset)
            {
                char mainChar = s[startPos + offset];
                char subChar = sub[offset];

                if (mainChar != subChar && !replacementMap[subChar].count(mainChar))
                {
                    isMatch = false;
                }
            }

            if (isMatch)
            {
                return true;
            }
        }

        return false;
    }
};
