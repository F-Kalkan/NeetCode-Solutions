/*
11. Container With Most Water

    Idea: Start with one index at each end. The water level is the shorter
        bar, so area = (rightIndex - leftIndex) * min of the two heights.
        Keep the best area. Then move the shorter bar inward, because moving
        the taller one can never give more water.

    Time: O(n)  Space: O(1)
*/

#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int maxArea(vector<int> &heights)
    {
        int leftIndex = 0;
        int rightIndex = heights.size() - 1;
        int bestArea = 0;
        while (leftIndex < rightIndex)
        {
            int area = (rightIndex - leftIndex) * min(heights[leftIndex], heights[rightIndex]);
            bestArea = max(bestArea, area);
            if (heights[leftIndex] < heights[rightIndex])
            {
                leftIndex++;
            }
            else
            {
                rightIndex--;
            }
        }
        return bestArea;
    }
};
