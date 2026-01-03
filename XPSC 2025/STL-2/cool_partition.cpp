// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n;
//         cin >> n;
//         vector<int> a(n + 1);

//         map<int, int> mp;

//         for (int i = 1; i <= n; i++)
//         {
//             cin >> a[i];
//             mp[a[i]] = i;
//         }

//         int mx = 0, cnt = 0;

//         for (int i = 1; i <= n; i++)
//         {
//             mx = max(mx, mp[a[i]]);

//             if (i == mx)
//                 cnt++;
//         }

//         cout << cnt << "\n";
//     }
// }

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        ll n;
        int m, q;
        cin >> n >> m >> q;

        vector<ll> b(m);

        for (int i = 0; i < m; ++i)
            cin >> b[i];

        sort(b.begin(), b.end());

        while (q--)
        {
            ll a;
            cin >> a;

            auto it = upper_bound(b.begin(), b.end(), a);

            if (it == b.begin())
            {
                ll br = *it;
                cout << (br - 1) << '\n';
            }
            else if (it == b.end())
            {
                ll bl = b.back();
                cout << (n - bl) << '\n';
            }
            else
            {
                ll br = *it;
                ll bl = *(it - 1);
                cout << ((br - bl) / 2) << '\n';
            }
        }
    }
    return 0;
}
