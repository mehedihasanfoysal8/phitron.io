#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // vector iterator
    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    for (auto it = v.begin(); it != v.end(); it++)
        cout << *it << " ";

    cout << endl;

    for (auto it = v.rbegin(); it != v.rend(); it++)
        cout << *it << " ";

    auto mx = max_element(v.begin(), v.end());

    cout << *mx << endl;

    auto mi = min_element(v.begin(), v.end());

    cout << *mi << endl;

    
    return 0;
}