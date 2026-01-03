#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--){
        int n;
        cin >> n;

        vector<int> v(n);

        for(int i = 0; i<n; i++)
            cin >> v[i];

        sort(v.begin(), v.end());

        bool pos = false;

        for (int i = 1; i < n; i++) {
            if (v[i] <= v[i - 1]) {
                pos = true;
                break;
            }
        }

        if(pos)
            cout << "YES" << '\n';
        else
            cout << "NO" << '\n';
    }
    

    return 0;
}


