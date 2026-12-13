/*
4. Median of Two Sorted Arrays

    Idea: Cut both arrays so that the two left sides together hold half of
        all the numbers. If every number on the left is <= every number on
        the right, the median is at the cut. Binary search the cut of the
        shorter array; the other cut follows from it, since the left size is
        fixed. If the left side of nums1 is too big, move its cut left; if
        the left side of nums2 is too big, move it right.

    Time: O(log(min(m, n)))  Space: O(1)
*/

#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution
{
public:
    double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2)
    {
        if (nums1.size() > nums2.size())
            return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size();
        int n = nums2.size();
        int half = (m + n + 1) / 2;

        int left = 0;
        int right = m;
        while (left <= right)
        {
            int cut1 = left + (right - left) / 2;
            int cut2 = half - cut1;

            int leftMax1 = INT_MIN;
            int leftMax2 = INT_MIN;
            int rightMin1 = INT_MAX;
            int rightMin2 = INT_MAX;
            if (cut1 > 0)
                leftMax1 = nums1[cut1 - 1];
            if (cut2 > 0)
                leftMax2 = nums2[cut2 - 1];
            if (cut1 < m)
                rightMin1 = nums1[cut1];
            if (cut2 < n)
                rightMin2 = nums2[cut2];

            if (leftMax1 > rightMin2)
                right = cut1 - 1;
            else if (leftMax2 > rightMin1)
                left = cut1 + 1;
            else
            {
                int leftMax = max(leftMax1, leftMax2);
                int rightMin = min(rightMin1, rightMin2);
                if ((m + n) % 2 == 1)
                    return leftMax;
                return (leftMax + rightMin) / 2.0;
            }
        }
        return 0;
    }
};
