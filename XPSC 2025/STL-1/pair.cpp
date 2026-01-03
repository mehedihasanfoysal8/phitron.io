#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        string s;
        cin >> s;

        int n = s.length();
        bool value_in = false;

        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == s[i + 1])
            {
                char c = (s[i] == 'a') ? 'b' : 'a';
                cout << s.substr(0, i + 1) << c << s.substr(i + 1) << "\n";
                value_in = true;
                break;
            }
        }

        if (!value_in)
        {
            char c = (s[0] == 'a') ? 'b' : 'a';
            cout << c << s << "\n";
        }
    }

    return 0;
}