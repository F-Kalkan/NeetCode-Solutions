/*
20. Valid Parentheses

    Idea: A closing bracket must match the last opening bracket that is still
        open, so keep the open ones in a stack. Push every opening bracket.
        For a closing one, the stack must not be empty and its top must be the
        same type; then pop it. At the end every bracket must be closed, so
        the stack must be empty.

    Time: O(n)  Space: O(n)
*/

#include <string>
#include <stack>
using namespace std;

class Solution
{
public:
    bool isValid(string s)
    {
        stack<char> sta;
        for (char x : s)
        {
            if (x == '(' || x == '{' || x == '[')
            {
                sta.push(x);
            }
            else
            {
                if (sta.empty())
                    return false;
                if (x == ')' && sta.top() != '(')
                    return false;
                if (x == '}' && sta.top() != '{')
                    return false;
                if (x == ']' && sta.top() != '[')
                    return false;
                sta.pop();
            }
        }
        return sta.empty();
    }
};
