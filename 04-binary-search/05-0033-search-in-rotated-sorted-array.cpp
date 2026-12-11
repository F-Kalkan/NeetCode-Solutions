/*
33. Search in Rotated Sorted Array

    Idea: First find the pivot, the index of the minimum, with the same
        binary search as 153. The array is then two sorted parts,
        [0, pivot - 1] and [pivot, n - 1], and every number in the left part
        is bigger than the last number of the array. So if target is bigger
        than nums[n - 1], search the left part; otherwise search the right
        part. The second search is a normal binary search like 704.

    Time: O(log n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        int left = 0;
        int right = nums.size() - 1;
        while (left < right)
        {
            int middle = left + (right - left) / 2;
            if (nums[middle] < nums[right])
            {
                right = middle;
            }
            else
            {
                left = middle + 1;
            }
        }
        int pivot = left;

        if (target > nums[nums.size() - 1])
        {
            left = 0;
            right = pivot - 1;
        }
        else
        {
            left = pivot;
            right = nums.size() - 1;
        }

        while (left <= right)
        {
            int middle = left + (right - left) / 2;
            if (nums[middle] > target)
                right = middle - 1;
            else if (nums[middle] < target)
                left = middle + 1;
            else
                return middle;
        }
        return -1;
    }
};
