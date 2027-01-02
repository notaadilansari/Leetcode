class Solution {
public:
    string removeOuterParentheses(string s) {
        stack<char> st;
        string ans;
        int count = 0;
        st.push(s[0]);
        for (int i = 1; i < s.size(); i++)
        {
            if (s[i]=='(')
            {
                if (!st.empty())
                {
                    ans.push_back(s[i]);
                }
                st.push(s[i]);
            }
            else{
                st.pop();
                if (!st.empty())
                {
                    ans.push_back(s[i]);
                }
            }
        }
        return ans;
    }
};