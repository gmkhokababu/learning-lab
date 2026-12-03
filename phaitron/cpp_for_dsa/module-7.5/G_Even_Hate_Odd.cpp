// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/G

// Author: Abu Hossain
// Create: 03/12/2026 07:39 PM Colombo Sri Lanka
// Last Edit: 03/12/2026 07:39 PM Colombo Sri Lanka

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    for (int k = 0; k < t; k++)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        if (n % 2 == 0)
        {
            int odd = 0, even = 0;
            for (int i = 0; i < n; i++)
            {
                if (a[i] % 2 == 0)
                {
                    even++;
                }
                else
                {
                    odd++;
                }
            }
            int res = abs(odd - even) / 2;

            cout << res << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }

    return 0;
}