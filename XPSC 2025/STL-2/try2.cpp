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
        int n;
        string s;
        cin >> n >> s;

        int bal = 0;
        bool ok = true;

        for (char c : s)
        {
            if (c == '0')
                bal++;
            else
                bal--;

            if (bal < 0)
            {
                ok = false;
                break;
            }
        }

        if (bal != 0)
            ok = false;

        if (ok)
        {
            cout << 0 << "\n";
            continue;
        }

        int cnt = 0;
        for (int i = 1; i < n; i++)
        {
            if (s[i - 1] == '1' && s[i] == '0')
                cnt++;
        }

        cout << cnt + 1 << "\n";
    }

    return 0;
}
