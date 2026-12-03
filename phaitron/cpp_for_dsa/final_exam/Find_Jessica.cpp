// https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/find-jessica/problem?isFullScreen=true


//Author: Abu Hossain
//Create: 03/12/2026 11:04 PM Colombo Sri Lanka
//Last Edit: 03/12/2026 11:04 PM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

int main()
{
    string s;
    getline(cin,s);

    stringstream ss(s);

    string word;

    while(ss >> word)
    {
        if(word=="Jessica")
        {
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";
    
    
    return 0;
}