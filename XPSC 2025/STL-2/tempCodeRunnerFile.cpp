#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    if (!(cin >> t))
        return 0;

    while (t--)
    {
        int n;
        string s;

        cin >> n >> s;

        int cnt = 0;
        
        for (int i = 1; i < n; i++) 
            if (s[i - 1] == '1' && s[i] == '0') 
                cnt++;
            
        
        cout << cnt + 1 << "\n";
    }

    return 0;
}
