class Solution
{
public:
    long long sum(vector<int> &piles, int x)
    {
        long long sum = 0;
        for (int i = 0; i < piles.size(); i++)
        {
            sum += ((piles[i] + x - 1) / x);
        }
        return sum;
    }

    int minEatingSpeed(vector<int> &piles, int h)
    {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = 0;
        while (low <= high)
        {
            int mid = low+(high-low) / 2;
            if (sum(piles, mid) <= h)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
};