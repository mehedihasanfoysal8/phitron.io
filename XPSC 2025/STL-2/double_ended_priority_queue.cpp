#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    multiset<long long> ms;

    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;
        ms.insert(x);
    }

    for (int i = 0; i < q; i++)
    {
        int num;
        cin >> num;

        if (num == 0)
        {
            long long x;
            cin >> x;
            ms.insert(x);
        }
        else if (num == 1)
        {
            auto it = ms.begin();
            cout << *it << '\n';
            ms.erase(it);
        }
        else if (num == 2)
        {
            auto it = --ms.end();
            cout << *it << '\n';
            ms.erase(it);
        }
    }

    return 0;
}
