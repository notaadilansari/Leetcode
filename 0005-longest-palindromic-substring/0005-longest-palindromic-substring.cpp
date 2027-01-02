class Solution {
public:
    bool isPalindrome(const string& s, int low, int high) {
        while (low < high) {
            if (s[low] != s[high]) {
                return false;
            }
            low++;
            high--;
        }
        return true;
    }

    string longestPalindrome(string s) {
        int maxcount = 1;
        int bestStart = 0;

        for (int i = 0; i < s.size(); i++) {
            for (int j = 0; j <= i; j++) {
                int len = i - j + 1;
                if (len > maxcount && isPalindrome(s, j, i)) {
                    maxcount = len;
                    bestStart = j;
                }
            }
        }
        return s.substr(bestStart, maxcount);
    }
};