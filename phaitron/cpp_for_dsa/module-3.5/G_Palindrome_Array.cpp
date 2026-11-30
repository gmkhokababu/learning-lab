//Author: Abu Hossain
//Create: 01/12/2026 03:16 AM Colombo Sri Lanka
//Last Edit: 01/12/2026 03:16 AM Colombo Sri Lanka

#include <bits/stdc++.h>
#include <algorithm>
#include <iterator>


using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }

    int rev[n];

    copy(arr,arr+n,rev);

    reverse(arr,arr+n);
    
    bool match = equal(arr,arr+n,rev);

    if(match)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
   
    
    
    return 0;
}