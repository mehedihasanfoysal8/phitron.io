#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0; i<n; i++)    
        cin >> v[i];

    int l = 0, r = n - 1;

    bool found = false;

    int val;
    cin >> val;


    while(l <= r){

        int mid = (l + r) / 2;

        if(v[mid] == val){
            found = true;
            break;
        }

        else if (v[mid] > val)
            r = mid - 1;
        
        else if (v[mid]  < val)
           l = mid + 1;
        
        else
            found = false;
    }

    if(found)
        cout << "Found\n";
    
    else
        cout << "Not Found\n";
    
    return 0;
}