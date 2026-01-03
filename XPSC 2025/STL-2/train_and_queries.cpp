#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio;
    cin.tie(nullptr);

    // foysal
    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        cin >> n >> m;
        map<int, set<int>> mp;

        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            mp[x].insert(i);
        }

        for (int i = 1; i <= m; i++)
        {
            int l, r;
            cin >> l >> r;

            if ((mp.find(l) == mp.end()) || (mp.find(r)) == mp.end())
                cout << "NO" << "\n";
            else
            {
                int startingLeftStation, startingRightStation;
                startingLeftStation = *mp[l].begin();
                startingRightStation = *mp[r].rbegin();

                if (startingLeftStation < startingRightStation)
                    cout << "YES" << "\n";
                else
                    cout << "NO" << "\n";
            }
        }
    }

    return 0;
}