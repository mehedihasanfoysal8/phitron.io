#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        
        // If S[N-1] = '0', impossible
        if (s[n-1] == '0') {
            cout << -1 << "\n";
            continue;
        }
        
        vector<int> result;
        
        // Build from right to left based on the pattern
        // When we see '1', we place the corresponding number
        // When we see '0', we skip it for now
        vector<int> ones, zeros;
        
        for (int i = n; i >= 1; i--) {
            if (s[i-1] == '1') {
                ones.push_back(i);
            } else {
                zeros.push_back(i);
            }
        }
        
        // Place all '1' positions first (in decreasing order)
        for (int x : ones) {
            result.push_back(x);
        }
        
        // Then place all '0' positions (in decreasing order)
        for (int x : zeros) {
            result.push_back(x);
        }
        
        // Verify the solution
        bool valid = true;
        
        for (int len = 1; len <= n; len++) {
            bool found = false;
            for (int l = 0; l + len <= n; l++) {
                int maxVal = 0;
                for (int k = l; k < l + len; k++) {
                    maxVal = max(maxVal, result[k]);
                }
                if (maxVal == len) {
                    found = true;
                    break;
                }
            }
            
            if ((s[len-1] == '1' && !found) || (s[len-1] == '0' && found)) {
                valid = false;
                break;
            }
        }
        
        if (valid) {
            for (int i = 0; i < n; i++) {
                cout << result[i];
                if (i < n - 1) cout << " ";
            }
            cout << "\n";
        } else {
            cout << -1 << "\n";
        }
    }
    
    return 0;
}