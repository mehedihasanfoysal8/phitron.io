#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<ll> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        // Store original indices
        vector<pair<ll, int>> arr;
        for (int i = 0; i < n; i++)
            arr.push_back({a[i], i});

        // Sort by value to find neighbors
        sort(arr.begin(), arr.end());

        vector<ll> res(n, 0);

        for (int i = 0; i < n; i++) {
            ll val = arr[i].first;
            int idx = arr[i].second;

            // First and last elements → infinite
            if (i == 0 || i == n - 1) {
                res[idx] = -1;
                continue;
            }

            ll left = arr[i - 1].first;
            ll right = arr[i + 1].first;

            // Calculate integer midpoints
            ll L = (left + val + 1) / 2;  // ceil of midpoint
            ll R = (val + right) / 2 - 1; // floor of midpoint - 1

            ll cnt = max(0LL, R - L + 1);
            res[idx] = cnt;
        }

        // Output in original order
        for (auto x : res)
            cout << x << " ";
        cout << "\n";
    }

    return 0;
}
