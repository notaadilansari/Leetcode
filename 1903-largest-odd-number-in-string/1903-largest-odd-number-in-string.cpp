class Solution {
public:
    string largestOddNumber(string num) {
        string empty;
        int index=-1;
        for (int i = num.size()-1; i >= 0; i--)
        {
            if (num[i]%2!=0)
            {
                index=i;
                break;
            }
        }
        if (index==-1)
        {
            return "";
        }
        else{
            for (int i = 0; i <= index; i++)
            {
                empty.push_back(num[i]);
            }
            return empty;
        }
    
        
    }
};