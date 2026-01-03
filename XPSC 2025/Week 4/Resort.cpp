// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t;
//     cin >> t;
//     while (t--) {
//         ll n, k, q;
//         cin >> n >> k >> q;

//         vector<ll> v(n);

//         for (int i = 0; i < n; i++)
//             cin >> v[i];

//         ll ans = 0, len = 0;
//         for (int i = 0; i < n; i++) {
//             if (v[i] <= q)
//                 len++;

//             else {
//                 if (len >= k) {
//                     ll cnt = len - k + 1;
//                     ans += (cnt * (cnt + 1)) / 2;
//                 }
//                 len = 0;
//             }
//         }

//         if (len >= k) {
//             ll cnt = len - k + 1;
//             ans += (cnt * (cnt + 1)) / 2;
//         }

//         cout << ans << "\n";
//     }
//     return 0;
// }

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
        int n, k, q;
        cin >> n >> k >> q;
        vector<int> days;

        int cnt = 0;

        for (int i = 0; i < n; i++)
        {
            int val;
            cin >> val;

            if (val <= q)
                cnt++;

            else
            {
                if (cnt > 0)
                {
                    days.push_back(cnt);
                    cnt = 0;
                }
            }
        }
        if (cnt > 0)
            days.push_back(cnt);

        long long ans = 0;

        for (auto val : days)
        {
            if (val >= k)

                ans += (1LL * (val - k + 1) * (val - k + 2)) / 2;
        }
        cout << ans << endl;
    }
    return 0;
}