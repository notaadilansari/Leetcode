class Solution
{
public:
    int bs(vector<int> &nums, int target)
    {
        int low = 0;
        int high = nums.size() - 1;
        while (low != high)
        {
            int mid = (int)(low + high) / 2;
            if (nums[mid] > nums[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid;
            }
        }
        if (low == 0)
        {
            return low;
        }
        return low;
    }
    int search(vector<int> &nums, int target)
    {
        int pivot = bs(nums, target);
        int high = nums.size() - 1;
        int low = 0;
        if (target >= nums[pivot] && target <= nums[high])
        {
            low = pivot;
        }
        else
        {
            high = pivot - 1;
        }
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target)
            {
                return mid;
            }
            else if (nums[mid] > target)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return -1;
    }
};