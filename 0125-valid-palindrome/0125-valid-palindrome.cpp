class Solution {
public:
    bool isPalindrome(string s) {
        int low=0;
        int high=s.size()-1;
        while (low<=high)
        {
            if (!isalnum(static_cast<unsigned char>(s[low])))
            {
                low++;
                continue;
            }
            if (!isalnum(static_cast<unsigned char>(s[high])))
            {
                high--;
                continue;
            }
            if (tolower(static_cast<unsigned char>(s[low]))!=tolower(static_cast<unsigned char>(s[high])))
            {
                return false;
            }
            low++;
            high--;
        }
        return true;
    }
};