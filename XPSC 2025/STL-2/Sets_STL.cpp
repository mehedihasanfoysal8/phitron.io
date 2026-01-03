#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    set<int> s;

    while (n--)
    {
        int x, y;
        cin >> x >> y;

        if (x == 1)
        {
            s.insert(y);
        }
        else if (x == 2)
        {
            auto it = s.find(y);
            if (it != s.end())
                s.erase(it);
        }
        else if (x == 3)
        {
            auto it = s.find(y);
            if (it != s.end())
                cout << "Yes\n";
            else
                cout << "No\n";
        }
    }

    return 0;
}
