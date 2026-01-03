#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio;
    cin.tie(nullptr);

    int n;
    cin >> n;

    priority_queue<int, vector<int>, greater<int>> pq;

    while (n--)
    {
        int x;
        cin >> x;

        pq.push(x);
       
    }

    while (!pq.empty())
    {
        int val = pq.top();
        pq.pop();
        cout << val << " ";
    }
    
    

    return 0;
}