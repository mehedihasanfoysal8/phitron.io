#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        ll n, q;
        cin >> n >> q;
        
        vector<ll> v(n + 1);
        
        vector<ll> pre(n + 1, 0);
        
        for (ll i = 1; i <= n; i++) {
            cin >> v[i];
            pre[i] = pre[i - 1] + v[i];
        }
        
        ll sum = pre[n];
        
        while (q--) {
            ll l, r, k;
            cin >> l >> r >> k;
            
            ll rang_sum = pre[r] - pre[l - 1];

            ll new_sum = sum - rang_sum + (r - l + 1) * k;
            
            cout << (new_sum % 2 != 0 ? "YES" : "NO") << "\n";
        }
    }
    
    return 0;
}