#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;

    if (!(cin >> t))
        return 0;

    while (t--)
    {
        int a, b, c, d;

        cin >> a >> b >> c >> d;

        int riol_one = a, kdol_one = b;

        int riol_two = c - a, kdol_two = d - b;

        bool check_one = false;

        bool check_two = false;

        int max_value = max(riol_one, kdol_one);

        int min_value = min(riol_one, kdol_one);

        if (max_value <= 2 * (min_value + 1))
            check_one = true;

        max_value = max(riol_two, kdol_two);

        min_value = min(riol_two, kdol_two);

        if (max_value <= 2 * (min_value + 1))
            check_two = true;

        bool result = check_one && check_two;

        if (result)
            cout << "YES" << endl;

        else
            cout << "NO" << endl;
    }

    return 0;
}