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
        
        vector<long long> v(n);

        for (int i = 0; i < n; i++)
            cin >> v[i];

        priority_queue<long long> bonus;

        long long cnt = 0;

        for (int i = 0; i < n; i++)
        {
            if (v[i] == 0)
            {
                if (!bonus.empty())
                {
                    cnt += bonus.top();
                    bonus.pop();
                }
            }
            else
                bonus.push(v[i]);
        }

        cout << cnt << "\n";
    }

    return 0;
}
