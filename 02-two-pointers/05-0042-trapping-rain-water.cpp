/*
42. Trapping Rain Water

    Idea: Water above a bar is set by the shorter of the tallest bar on its
        left and the tallest bar on its right. First find the tallest bar.
        Left of it, the right wall is always at least as tall, so walk from
        the left end with maxLHeight and add maxLHeight - height[i]. Do the
        same from the right end with maxRHeight. Both walks stop at the
        tallest bar.

    Time: O(n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    int trap(vector<int> &height)
    {
        int maxHeight = 0;
        int maxHeightIndex = 0;
        for (int i = 0; i < height.size(); i++)
        {
            if (height[i] > maxHeight)
            {
                maxHeight = height[i];
                maxHeightIndex = i;
            }
        }
        int maxLHeight = 0;
        int maxRHeight = 0;
        int waterSum = 0;
        // For Left Side
        for (int i = 0; i < maxHeightIndex; i++)
        {
            if (height[i] > maxLHeight)
            {
                maxLHeight = height[i];
            }
            waterSum += maxLHeight - height[i];
        }
        // For Right Side
        for (int i = height.size() - 1; i > maxHeightIndex; i--)
        {
            if (height[i] > maxRHeight)
            {
                maxRHeight = height[i];
            }
            waterSum += maxRHeight - height[i];
        }
        return waterSum;
    }
};
