#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n;
    cin >> x >> n;
    vector<int> v(n);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    set<int> l;
    l.insert(0);
    l.insert(x);

    multiset<int> s;
    s.insert(x);

    for (int p : v)
    {
        auto it = l.upper_bound(p);
        int right = *it;
        int left = *prev(it);

        s.erase(s.find(right - left));

        s.insert(p - left);
        s.insert(right - p);

        l.insert(p);

        cout << *s.rbegin() << " ";
    }

    return 0;
}
