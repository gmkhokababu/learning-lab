// Author: Abu Hossain
// Create: 01/12/2026 03:02 AM Colombo Sri Lanka
// Last Edit: 01/12/2026 03:02 AM Colombo Sri Lanka

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int a, b, c;
    char s, q;
    cin >> a >> s >> b >> q >> c;

     int res;
    switch (s)
    {
    case '+':
        res = a + b;
        if (res == c)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << res << endl;
        }
        break;
    case '-':
        res = a - b;
        if (res == c)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << res << endl;
        }
        break;
    case '*':
        res = a * b;
        if (res == c)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << res << endl;
        }
        break;
    }

    return 0;
}