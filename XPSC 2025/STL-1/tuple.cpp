#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    tuple<string, int, string> t = make_tuple("Foysall", 12, "01718");

    auto [name, roll, number] = t;

    cout << name << " " << roll << " " << number << "\n";

    return 0;
}