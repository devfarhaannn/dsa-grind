#include <bits/stdc++.h>
using namespace std;

bool isPalidrome(const string &s, int left, int right)
{
    while (left < right)
    {
        if (s[left] != s[right])
        {
            return false;
        }

        left++;
        right--;
    }
    return true;
}

string longestPalindrome(const string &s)
{
    int n = s.size();
    int start = 0;
    int maxlength = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            if (isPalidrome(s, i, j))
            {
                int lenght = j - i + 1;

                if (lenght > maxlength)
                {
                    maxlength = lenght;
                    start = i;
                }
            }
        }
    }
    return s.substr(start, maxlength);
}

int main()
{
    string s;
    cin >> s;

    cout << longestPalindrome(s) << endl;

    return 0;
}