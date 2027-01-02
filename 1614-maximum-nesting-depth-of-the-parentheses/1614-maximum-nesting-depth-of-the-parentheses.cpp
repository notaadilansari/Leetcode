class Solution {
public:
    int maxDepth(string s) {
        int curcount=0;
        int maxcount=0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i]=='(')
            {
                curcount++;
                if (curcount>maxcount)
                {
                    maxcount=curcount;
                }
            }
            else if(s[i]==')'){
                    curcount--;
            }
        }
        return maxcount;
    }
};