/*
153. Find Minimum in Rotated Sorted Array

    Idea: The array is sorted but rotated, so it has one drop and the
        minimum sits right after it. Compare nums[middle] with nums[right].
        If middle is bigger, the drop is on its right, so move left to
        middle + 1. Otherwise middle..right is sorted and the minimum is
        middle or to its left, so move right to middle. When left meets
        right, that element is the minimum.

    Time: O(log n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    int findMin(vector<int> &nums)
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
        return nums[right];
    }
};
