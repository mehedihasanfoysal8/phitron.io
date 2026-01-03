#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<ll> v(n);

    for (int i = 0; i < n; i++) 
        cin >> v[i];

    ll l_sum = 0, r_sum = 0;

    int l = 0, r = n - 1;
    ll ans = 0;

    while (l <= r) {

        if (l_sum == r_sum) 
            ans = max(ans, l_sum);
        

        if (l_sum <= r_sum) 
            l_sum += v[l++];

        else 
            r_sum += v[r--];
        
    }

    if (l_sum == r_sum)
        ans = max(ans, l_sum);
    

    cout << ans << '\n';

    return 0;
}
