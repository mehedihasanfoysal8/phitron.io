#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int k, n, m;
        cin >> k >> n >> m;
        vector<int> a(n), b(m);

        int active = k; 
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] > 0)
                active = max(active, a[i]);
        }
        for (int i = 0; i < m; i++)
        {
            cin >> b[i];
            if (b[i] > 0)
                active = max(active, b[i]);
        }

        vector<int> v;
        
        int i = 0, j = 0, line = k;

        while (i < n || j < m)
        {
            bool move = false;

            if (i < n && a[i] <= line)
            {
                v.push_back(a[i]);
                if (a[i] == 0)
                    line++;
                i++;
                move = true;
            }
            else if (j < m && b[j] <= line)
            {
                v.push_back(b[j]);
                if (b[j] == 0)
                    line++;
                j++;
                move = true;
            }

            if (!move)
            {
                v.clear();
                v.push_back(-1);
                break;
            }
        }

        for (int x : v)
            cout << x << " ";

        cout << "\n";
    }

    return 0;
}
