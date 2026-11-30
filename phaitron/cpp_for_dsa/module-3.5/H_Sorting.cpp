//Author: Abu Hossain
//Create: 01/12/2026 05:06 AM Colombo Sri Lanka
//Last Edit: 01/12/2026 05:06 AM Colombo Sri Lanka

#include <bits/stdc++.h>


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

    sort(arr,arr+n);

    for(int i=0;i<n;i++)
    {
        cout << arr[i] << " ";
    }
    
    
    
    return 0;
}