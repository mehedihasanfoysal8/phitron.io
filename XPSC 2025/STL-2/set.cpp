#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio;
    cin.tie(nullptr);

    int n;
    cin >> n;

    set<int> s;

    while (n--)
    {
        int x;
        cin >> x;

        s.insert(x);
    }

    auto it = s.find(7);

    if(it != s.end())
        cout << "Find" << endl;
    else 
        cout << "Not Found" << endl;
    
    for(auto x : s)
        cout << x << " ";

    return 0;
}