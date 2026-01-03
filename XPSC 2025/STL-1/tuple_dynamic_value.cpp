#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<tuple<string, int, string>> t(n);

    for (int i = 0; i < n; i++)
        cin >> get<0>(t[i]) >> get<1>(t[i]) >> get<2>(t[i]);

    for (auto [name, roll, num] : t)
        cout << name << " " << roll << " " << num << "\n";

        
    return 0;
}