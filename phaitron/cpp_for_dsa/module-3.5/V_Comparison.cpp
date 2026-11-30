// Author: Abu Hossain
// Create: 01/12/2026 02:39 AM Colombo Sri Lanka
// Last Edit: 01/12/2026 02:39 AM Colombo Sri Lanka

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int a, b;
    char s;

    cin >> a >> s >> b;

    switch (s)
    {
    case '<':
        if (a < b)
        {
            cout << "Right" << endl;
        }
        else
        {
            cout << "Wrong" << endl;
        }
        break;
    case '>':
        if (a > b)
        {
            cout << "Right" << endl;
        }
        else
        {
            cout << "Wrong" << endl;
        }
        break;
    case '=':
        if (a == b)
        {
            cout << "Right" << endl;
        }
        else
        {
            cout << "Wrong" << endl;
        }
        break;
    }

    return 0;
}