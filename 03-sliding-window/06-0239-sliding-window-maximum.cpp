/*
239. Sliding Window Maximum

    Idea: Keep a deque of indexes whose numbers are in decreasing order from
        front to back. When a new number comes in, pop the smaller numbers
        from the back, since they can never be a window maximum again, then
        push its index. If the front index has left the window, pop it. Once
        the first window is full, the front is always the window's maximum.

    Time: O(n)  Space: O(k)
*/

#include <vector>
#include <deque>
using namespace std;

class Solution
{
public:
    vector<int> maxSlidingWindow(vector<int> &nums, int k)
    {
        deque<int> window;
        vector<int> result;
        for (int right = 0; right < nums.size(); right++)
        {
            while (!window.empty() && nums[window.back()] < nums[right])
            {
                window.pop_back();
            }
            window.push_back(right);

            if (window.front() <= right - k)
            {
                window.pop_front();
            }

            if (right >= k - 1)
            {
                result.push_back(nums[window.front()]);
            }
        }
        return result;
    }
};
