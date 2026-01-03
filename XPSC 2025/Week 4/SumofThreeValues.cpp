#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n >> x;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    for (int i = 0; i < n - 2; i++)
    {
        map<int, int> mp;

        ll t = (ll)x - v[i];

        for (int j = i + 1; j < n; j++)
        {
            int e = t - v[j];

            if (mp.find(e) != mp.end())
            {
                cout << i + 1 << " " << mp[e] + 1 << " " << j + 1 << "\n";
                return 0;
            }

            mp[v[j]] = j;
        }
    }

    cout << "IMPOSSIBLE\n";
    
    return 0;
}