class Solution {
public:
    bool isValid(string s) {
        stack <char> st;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i]=='('||s[i]=='{'||s[i]=='[')
            {
                st.push(s[i]);
            }
            else{
                if (st.empty()) return false;
                char bs=st.top();
                st.pop();
                if (bs=='('&&s[i]!=')'||bs=='{'&&s[i]!='}'||bs=='['&&s[i]!=']')
                {
                    return false;
                }
            }
        }
        return st.empty();
    }
};