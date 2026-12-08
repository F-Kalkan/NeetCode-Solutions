/*
875. Koko Eating Bananas

    Idea: Binary search on the speed k instead of on an array. k is between
        1 and the biggest pile m. For the middle speed, add up the hours for
        each pile: pile / middle, plus one more hour if there is a
        remainder. If the total fits in h, save middle and try slower speeds;
        otherwise try faster ones. Keep hours in a long long, since it can
        get very large when the speed is small.

    Time: O(n * log m)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    int minEatingSpeed(vector<int> &piles, int h)
    {
        int right = 0;
        for (int i = 0; i < piles.size(); i++)
        {
            if (piles[i] > right)
            {
                right = piles[i];
            }
        }
        int left = 1;
        int result = right;
        while (left <= right)
        {
            int middle = (right - left) / 2 + left;
            long long hours = 0;
            for (int i = 0; i < piles.size(); i++)
            {
                hours += piles[i] / middle;
                if (piles[i] % middle != 0)
                    hours++;
            }
            if (hours <= h)
            {
                result = middle;
                right = middle - 1;
            }
            else
            {
                left = middle + 1;
            }
        }
        return result;
    }
};
