class Solution {
public:
    int maxDepth(string s) {
        stack <char> st;
        int curcount=0;
        int maxcount=0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i]=='(')
            {
                st.push(s[i]);
                curcount++;
                if (curcount>maxcount)
                {
                    maxcount=curcount;
                }
            }
            else if(s[i]==')'){
                char bs=st.top();
                st.pop();
                if (bs=='(')
                {
                    curcount--;
                }
            }
            else{
                continue;
            }
        }
        return maxcount;
    }
};