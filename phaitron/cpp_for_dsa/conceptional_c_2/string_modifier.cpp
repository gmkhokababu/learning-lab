//Author: Abu Hossain
//Create: 30/11/2026 10:04 PM Colombo Sri Lanka
//Last Edit: 30/11/2026 10:04 PM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

int main()
{
    string s1= "Hello";
    string s2= "world";
    
    s1 += " "+s2;

    cout << s1 << endl;

    s2.erase(2,2);
    cout << s2 << endl;

    int inx=s1.find("lr");
    cout << inx <<endl;

    char ch = tolower('M');
    cout << ch <<endl;

    
    return 0;
}