#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        string s;
        cin >> s;

        vector<pair<int,char>> v(m);

        for (int i = 0; i < m; i++) {
            cin >> v[i].first;
            v[i].first--; 
        }

        string c;
        cin >> c;

        for (int i = 0; i < m; i++) 
            v[i].second = c[i];

        sort(v.begin(), v.end()); 

        string res = s;
        int i = 0;

        while (i < m) {
            int idx = v[i].first;
            char minChar = v[i].second;

            int j = i + 1;
            
            while (j < m && v[j].first == idx) {
                minChar = min(minChar, v[j].second);
                j++;
            }

            res[idx] = minChar;
            i = j;
        }

        cout << res << "\n";
    }

    return 0;
}
