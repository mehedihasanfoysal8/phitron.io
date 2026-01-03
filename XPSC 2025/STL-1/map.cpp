#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio;
    cin.tie(nullptr);

    map<int, int> mp;

    mp.insert({10, 20});
    mp[30] = 50;
    mp[50] = 200;
    mp[5] = 100;

    // for(auto [key, value] : mp)
    //     cout << key << " -> " << value <<endl;


    auto it  = mp.find(59);

    // erase er mane hobe map a kon value ase ki nai seta check korar
    // and then eita ke delete korar

    if(it != mp.end())
        mp.erase(it);


    if(it == mp.end())
        cout << "Not found" << endl;
    else 
        cout << it->first << " " << it->second << endl;

    auto upIt = mp.upper_bound(20);

    cout << upIt->first << " "  << upIt->second << endl;

    return 0;
}