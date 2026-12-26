#include <bits/stdc++.h>
using namespace std;


// aaproch 1
class Solution
{
public:
    string removeParanthesis(string s)
    {
        string result = "";

        int depth = 0;

        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '(')
            {
                if (depth > 0)
                {
                    result += s[i];
                }
                depth++;
            }

            else
            {
                depth--;
                if (s[i] == ')')
                {
                    if (depth > 0)
                    {
                        result += s[i];
                    }
                }
            }
        }

        return result;
    }
};

int main()
{
    string s = "(()())(())";
    Solution sol;

    string result = sol.removeParanthesis(s);

    cout << result << endl;
}




//// approch 2


    string removeParanthesis(string s)
    {
        string result = "";

        int depth = 0;

        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '(')
            {
                if (depth > 0)
                {
                    result += s[i];
                }
                depth++;
            }

            else
            {
                depth--;
                if (s[i] == ')')
                {
                    if (depth > 0)
                    {
                        result += s[i];
                    }
                }
            }
        }
        return result;
    }

int main()
{
    string s;
    cin >> s;

    string result = removeParanthesis(s);

    cout << result << endl;
}
