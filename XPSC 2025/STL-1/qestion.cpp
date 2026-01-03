#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string a, b;
        cin >> a >> b;
        
        bool possible = true;
        
        if (a[0] == '1')
        {
            // Check if there's any 1 in string b
            bool has_one_in_b = false;
            for (int i = 0; i < n; i++)
            {
                if (b[i] == '1')
                {
                    has_one_in_b = true;
                    break;
                }
            }
            if (!has_one_in_b)
                possible = false;
        }
        
        cout << (possible ? "YES" : "NO") << "\n";
    }
    return 0;
}