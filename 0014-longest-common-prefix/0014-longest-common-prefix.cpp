class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string substr=*min_element(strs.begin(),strs.end());
        int index=substr.size();
        for (int i = 0; i < strs.size(); i++)
        {
            for (int j = 0; j < index; j++)
            {
                if (substr[j]!=strs[i][j])
                {
                    index=j;
                    break;
                }
            }
            
        }
        return substr.substr(0, index);
        
    }
};