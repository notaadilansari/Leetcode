class Solution {
public:
    int mySqrt(int x) {
        int low=1;
        int high=x;
        int ans=0;
        if (x==1)
        {
            return 1;
        }
        
        while (low<=high)
        {
            int mid = low + (high - low) / 2;
            if (x/mid>=mid)
            {
                ans=mid;
                low=mid;
                if (high-low==1)
                {
                    break;
                }
            }
            else if (mid>x/mid)
            {
                high=mid;
            }
        }
        return ans;
    
        
    }
};