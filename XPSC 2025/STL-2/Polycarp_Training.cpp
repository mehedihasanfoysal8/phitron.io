#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio;
    cin.tie(nullptr);

    // foysal

    int n;
    cin >> n;

    multiset<int> ml;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        ml.insert(x);
    }

    int ans = 0, problem = 1;

    while (!ml.empty())
    {
        auto LB = ml.lower_bound(problem);

        if (LB != ml.end())
        {
            ans++;
            ml.erase(LB);
        }
        else
            break;

        problem++;
    }

    cout << ans << "\n";

    return 0;
}