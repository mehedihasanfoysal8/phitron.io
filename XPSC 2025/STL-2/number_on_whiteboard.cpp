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

        deque<int> dq;

        for (int i = 1; i <= n; i++)
            dq.push_back(i);

        vector<pair<int, int>> v;

        while (dq.size() > 1)
        {
            int a = dq.back();
            dq.pop_back();
            int b = dq.back();
            dq.pop_back();

            int c = (a + b + 1) / 2;
            
            dq.push_back(c);

            v.push_back({a, b});
        }

        cout << dq.back() << "\n";

        for (auto p : v)
            cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
