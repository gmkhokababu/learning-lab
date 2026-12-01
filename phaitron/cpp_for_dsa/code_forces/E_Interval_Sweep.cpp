//https://codeforces.com/group/MWSDmqGsZm/contest/326175/problem/E

//Author: Abu Hossain
//Create: 02/12/2026 01:31 AM Colombo Sri Lanka
//Last Edit: 02/12/2026 01:31 AM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

int main()
{
    int a,b;
    cin >> a >> b;
    if(a>0 || b>0)
    {
        if(a==b || abs(a-b)==1)
        {
            cout << "YES";
        }
        else
        {
            cout << "NO";
        }

    }
    else
    {
        cout << "NO";
    }
    
    
    return 0;
}