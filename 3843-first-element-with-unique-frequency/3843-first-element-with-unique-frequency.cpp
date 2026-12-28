class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        unordered_map<int, int> freq;
        for (int x : nums) {
            freq[x]++;
        }

        unordered_map<int, int> freqCount;
        for (auto& f : freq) {
            freqCount[f.second]++;
        }

        for (int x : nums) {
            if (freqCount[freq[x]] == 1) {
                return x;
            }
        }

        return -1;
    }
};