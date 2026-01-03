#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        string s;

        cin >> n >> s;
        
        int cnt0 = 0, cnt1 = 0;

        for (int i = 0; i < n - 1; i++) {

            if (s[i] == '0' && s[i+1] == '0') 
                cnt0++;

            if (s[i] == '1' && s[i+1] == '1') 
                cnt1++;
        }
        

        if (cnt1 >= cnt0) {
            cout << 0 << "\n";
            continue;
        }
        
        
        int d = cnt0 - cnt1;
        int ans_cnt = 0;
        
        for (int i = 0; i < n && d > 0; i++) {
            if (s[i] == '0') {

                int cnt = 0;

                if (i > 0 && s[i-1] == '0') 
                    cnt++;

                if (i < n-1 && s[i+1] == '0') 

                    cnt++;
                
                int benefit = 2 * cnt;
                
                if (benefit > 0) {
                    d -= benefit;

                    ans_cnt++;

                    s[i] = '1'; 
                }
            }
        }
        
        cout << ans_cnt << "\n";
    }
    
    return 0;
}