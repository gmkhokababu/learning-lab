//Author: Abu Hossain
//Create: 01/12/2026 04:41 AM Colombo Sri Lanka
//Last Edit: 01/12/2026 04:41 AM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

int main()
{
    int t;
    cin >>t;
    for(int k=0;k<t;k++)
    {
        int n;
        cin >> n;
        int arr[n];
        for(int i=0;i<n;i++)
        {
            cin >> arr[i];
        }

        int _min=INT_MAX;
        for(int i=1;i<n;i++)
        {
            for(int j=i+1;j<=n;j++)
            {
                int res=arr[i-1]+arr[j-1]+j-i;
                _min=min(_min,res);
                // cout <<arr[i-1]<< '+' << arr[j-1] << '+' <<j<<'-'<<i<<'='<< res << endl;
            }
        }

        cout << _min << endl;
    }
    
    
    return 0;
}