#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> a(n + 1);
        vector<char> s(n + 1);

        for (ll i = 1; i <= n; i++) {
            cin >> a[i];
            a[i] += a[i - 1];
        }

        for (ll i = 1; i <= n; i++) 
            cin >> s[i];
        

        ll l = 1, r = n, ans = 0;

        while (l < r) {
            if (s[l] != 'L' && l <= n) 
                l++;
            else if (s[r] != 'R' && r > 0) 
                r--;
            else {
                ans += a[r] - a[l - 1];
                l++;
                r--;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}