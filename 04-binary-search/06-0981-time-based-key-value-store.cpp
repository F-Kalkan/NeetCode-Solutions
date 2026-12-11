/*
981. Time Based Key Value Store

    Idea: For each key, keep a list of (timestamp, value) pairs. set only
        appends, and timestamps come in increasing order, so each list stays
        sorted by timestamp. get does a binary search on that list for the
        last timestamp that is <= the given one: if the middle one fits, save
        its value and look right for a later one; otherwise look left.

    Time: set O(1), get O(log n)  Space: O(n)
*/

#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

class TimeMap
{
public:
    TimeMap()
    {
    }

    void set(string key, string value, int timestamp)
    {
        store[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp)
    {
        if (store.find(key) == store.end())
            return "";

        vector<pair<int, string>> &values = store[key];
        int left = 0;
        int right = values.size() - 1;
        string result = "";
        while (left <= right)
        {
            int middle = left + (right - left) / 2;
            if (values[middle].first <= timestamp)
            {
                result = values[middle].second;
                left = middle + 1;
            }
            else
            {
                right = middle - 1;
            }
        }
        return result;
    }

private:
    unordered_map<string, vector<pair<int, string>>> store;
};
