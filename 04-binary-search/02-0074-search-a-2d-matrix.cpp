/*
74. Search a 2D Matrix

    Idea: Each row is sorted and starts after the previous row ends, so do
        two binary searches. The first one works on rows: if target is
        smaller than the middle row's first number, go up; if it is bigger
        than its last number, go down; otherwise target can only be in that
        row. If no row fits, return false. The second one is a normal binary
        search inside that row.

    Time: O(log m + log n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int row = -1;
        int cols = matrix[0].size();
        int left = 0;
        int right = matrix.size() - 1;
        while (left <= right)
        {
            int middle = (right - left) / 2 + left;
            if (target < matrix[middle][0])
            {
                right = middle - 1;
            }
            else if (target > matrix[middle][cols - 1])
            {
                left = middle + 1;
            }
            else
            {
                row = middle;
                break;
            }
        }

        if (row == -1)
            return false;

        left = 0;
        right = cols - 1;
        while (left <= right)
        {
            int middle = (right - left) / 2 + left;
            if (matrix[row][middle] > target)
            {
                right = middle - 1;
            }
            else if (matrix[row][middle] < target)
            {
                left = middle + 1;
            }
            else
            {
                return true;
            }
        }
        return false;
    }
};
