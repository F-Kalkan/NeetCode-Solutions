/*
121. Best Time to Buy and Sell Stock

    Idea: Use a window where left is the buy day and right is the sell day.
        Move right forward one day at a time. If the price at right is lower
        than the price at left, it is a cheaper day to buy, so move left
        there. Otherwise compute the profit of selling at right and keep the
        largest one in maxProfit. If prices only go down, maxProfit stays 0.

    Time: O(n)  Space: O(1)
*/

#include <vector>
using namespace std;

class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        int left = 0;
        int right = 1;
        int maxProfit = 0;
        int profit = 0;
        while (right < prices.size())
        {
            if (prices[right] < prices[left])
            {
                left = right;
            }
            else
            {
                profit = prices[right] - prices[left];
                if (maxProfit < profit)
                    maxProfit = profit;
            }
            right++;
        }
        return maxProfit;
    }
};
