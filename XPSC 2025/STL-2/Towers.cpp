#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    if (!(cin >> t))
        return 0;

    while (t--)
    {
        int n;
        cin >> n;
        vector<long long> a(n);

        bool is_even = false, id_odd = false;

        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];

            if (a[i] & 1)
                id_odd = true;
            else
                is_even = true;
        }

        if (is_even && id_odd)
            sort(a.begin(), a.end());

        for (int i = 0; i < n; ++i)
            cout << a[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
