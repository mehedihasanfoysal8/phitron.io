#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<priority_queue<int>> pq(n);

    for (int i = 0; i < q; i++)
    {
        int Q;
        cin >> Q;

        if (Q == 0)
        {
            int t, x;
            cin >> t >> x;
            pq[t].push(x);
        }
        else if (Q == 1)
        {
            int t;
            cin >> t;
            if (!pq[t].empty())
                cout << pq[t].top() << '\n';
        }
        else if (Q == 2)
        {
            int t;
            cin >> t;
            if (!pq[t].empty())
                pq[t].pop();
        }
    }

    return 0;
}
