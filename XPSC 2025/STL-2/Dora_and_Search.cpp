#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;

    while (t--) {
        int n; 
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; ++i) 
            cin >> a[i];

        int i = 0, j = n - 1;
        int mn = 1, mx = n;
        int l= -1, r = -1;

        while (i <= j) {
            if (a[i] == mn)
                { ++i; ++mn; }

            else if (a[i] == mx) 
                { ++i; --mx; }

            else if (a[j] == mn) 
                { --j; ++mn; }

            else if (a[j] == mx)
                { --j; --mx; }

            else { 
                l= i + 1; 
                r = j + 1; 
                break; 
            } 
        }

        if (l == -1) 
            cout << -1 << '\n';
        else 
            cout << l << ' ' << r << '\n';
    }
    return 0;
}
