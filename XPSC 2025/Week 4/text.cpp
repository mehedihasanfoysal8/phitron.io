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
        cin >> n;

        vector<int> p(n), pos(n + 1);

        for (int i = 0; i < n; i++)
        {
            cin >> p[i];
            pos[p[i]] = i;
        }

        vector<int> mn(n + 1), mx(n + 2, -1);

        mn[1] = pos[1];

        for (int k = 2; k <= n; k++)
            mn[k] = min(mn[k - 1], pos[k]);

        mx[n] = -1;

        for (int k = n - 1; k >= 1; k--)
            mx[k] = max(mx[k + 1], pos[k + 1]);

        bool check = true;

        for (int k = 1; k < n; k++)
        {
            if (mx[k] < mn[k])
            {
                check = false;
                break;
            }
        }

        if (check)
            cout << "Yes" << "\n";
        else
            cout << "No" << "\n";
    }
    return 0;
}