#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, x;
    cin >> n >> x;
    
    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    map<int, int> mp;
    
    for (int i = 0; i < n; i++) {
        int exist = x - a[i];
        
        if (mp.find(exist) != mp.end()) {
            cout << mp[exist] + 1 << " " << i + 1 << "\n";
            return 0;
        }
        
        mp[a[i]] = i;
    }
    
    cout << "IMPOSSIBLE\n";
    
    return 0;
}