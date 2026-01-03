#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);

    for (int i = 0; i < n; i++) 
        cin >> v[i];
    

    set<int> s;
    
    int l = 0, ans = 0;

    for (int i = 0; i < n; i++) {
        while (s.count(v[i])) {
            s.erase(v[l]);
            l++;
        }
        s.insert(v[i]);
        ans = max(ans, i - l + 1);
    }

    cout << ans << "\n";
    return 0;
}
