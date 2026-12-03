// https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/replace-word/problem?isFullScreen=true

// Author: Abu Hossain
// Create: 03/12/2026 10:31 PM Colombo Sri Lanka
// Last Edit: 03/12/2026 11:01 PM Colombo Sri Lanka

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int k = 0; k < n; k++)
    {
        string s, x;
        cin >> s >> x;

        while(s.find(x)!=-1)
        {
            s.replace(s.find(x),x.size(),"#");
        }
        cout << s <<endl;
    }


    return 0;
}