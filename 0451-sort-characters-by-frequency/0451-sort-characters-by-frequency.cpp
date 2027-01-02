class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> freq;
        for (int i = 0; i < s.size(); i++)
        {
            freq[s[i]]++;
        }
        
        vector<pair<int,char>>vec;
        for (auto& p : freq) {
            vec.push_back({p.second, p.first});
        }
        sort(vec.rbegin(), vec.rend());
        string result;
        result.reserve(s.length());
        for(auto& p:vec){
            result.append(p.first,p.second);
        }
        return result;
    }
};