#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        long long a, b;
        cin >> a >> b;
        
        if (a == b) {
            cout << 0 << "\n";
        }
        else if (b < a) {
            cout << 1 << "\n";
            cout << (a ^ b) << "\n";
        }
        else {
            // b > a
            // Try 2-step solution: a -> c -> b
            // where c = a XOR x1, and b = c XOR x2
            // We need: x1 <= a and x2 <= c
            
            // Strategy: c = a + b works often
            // Because a XOR (a+b) might give us something useful
            
            long long c = a + b;
            long long x1 = a ^ c;
            
            if (x1 <= a) {
                long long x2 = c ^ b;
                if (x2 <= c) {
                    cout << 2 << "\n";
                    cout << x1 << " " << x2 << "\n";
                }
                else {
                    cout << -1 << "\n";
                }
            }
            else {
                cout << -1 << "\n";
            }
        }
    }
    
    return 0;
}