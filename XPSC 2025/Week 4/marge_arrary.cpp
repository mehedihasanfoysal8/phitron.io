#include<bits/stdc++.h>
using namespace std;

using ll = long long int;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    cin >> n >> m;

    vector<ll> a(n);

    for(int i = 0; i< n; i++)
        cin >> a[i];

    vector<ll> b(m);

    for(int i = 0; i< m; i++)
        cin >> b[i];


    vector<ll> x(n+m);

    x = a;

    for(int i = 0; i< m; i++)
        x.push_back(b[i]);

    sort(x.begin(), x.end());
        
    for(auto a : x)
        cout << a << " ";

    return 0;
}