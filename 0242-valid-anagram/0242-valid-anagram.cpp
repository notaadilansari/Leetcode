class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size()!=t.size())
        {
            return false;
        }
        vector<int> maps(256, 0);
        for (int i = 0; i < s.size(); i++)
        {
            maps[(unsigned char)s[i]]++;
            maps[(unsigned char)t[i]]--;
        }
        for (int i = 0; i < 256; i++)
        {
            if (maps[i] != 0)
            {
                return false;
            }
        }
        return true;
    }
};