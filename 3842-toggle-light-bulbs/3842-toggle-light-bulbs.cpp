class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector <int> ans;
        vector <int> arr(101,0);
        for (int i = 0; i < bulbs.size(); i++)
        {
            arr[bulbs[i]]++;
        }
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i]%2!=0)
            {
                ans.push_back(i);
            }
        }
        return ans;
    
        
    }
};