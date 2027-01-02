class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size())
        {
            return false;
        }
        int maps[256] = {0};
        int mapt[256] = {0};
        for (int i = 0; i < s.size(); i++)
        {
            if (maps[(unsigned char)s[i]] != mapt[(unsigned char)t[i]])
            {
                return false;
            }
            maps[(unsigned char)s[i]] = i + 1;
            mapt[(unsigned char)t[i]] = i + 1;
        }
        return true;
    }
};