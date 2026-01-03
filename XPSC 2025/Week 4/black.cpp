#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, k;
        string s;
        cin >> n >> k >> s;
        
        int cnt = 0, i = 0;
        
        while (i < n) {
            
            if (s[i] == 'B') {
                cnt++;
                i += k;
            } 
            
            else 
                i++;
            
        }
        
        cout << cnt << "\n";
    }
    
    return 0;
}