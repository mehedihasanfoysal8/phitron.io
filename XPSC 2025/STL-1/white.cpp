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
        string s;
        cin >> s;

        long long base = 0;

        vector<long long> gain;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'L')
            {
                base += i;
                gain.push_back((n - 1 - i) - i);
            }
            else
            {
                base += (n - 1 - i);
                gain.push_back(i - (n - 1 - i));
            }
        }

        sort(gain.rbegin(), gain.rend());

        long long cur = base;

        for (int k = 0; k < n; k++)
        {
            if (gain[k] > 0)
                cur += gain[k];

            cout << cur << " ";
        }
        cout << "\n";
    }
}
