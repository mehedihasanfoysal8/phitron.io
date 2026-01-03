#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<ll> a(n), b(m);
    
    for (int i = 0; i < n; i++) 
        cin >> a[i];

    for (int i = 0; i < m; i++) 
        cin >> b[i];

    for (int i = 0; i < m; i++) {
        int count = lower_bound(a.begin(), a.end(), b[i]) - a.begin();
        cout << count << " ";
    }

    return 0;
}
