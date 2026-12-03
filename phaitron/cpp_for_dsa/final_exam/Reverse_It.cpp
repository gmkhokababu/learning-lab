//https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/reverse-it-8-2/problem?isFullScreen=true

//Author: Abu Hossain
//Create: 03/12/2026 09:40 PM Colombo Sri Lanka
//Last Edit: 03/12/2026 09:40 PM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

class Student
{
    public:
      string nm;
      int cls;
      char s;
      int id;
};

int main()
{
    int n;
    cin >> n;
    Student arr[n];
    for(int i=0;i<n;i++)
    {
        cin >> arr[i].nm >> arr[i].cls >> arr[i].s >> arr[i].id;
    }

    int st=0; int end=n-1;
    while(st<end)
    {
        swap(arr[st].s,arr[end].s); 
        st++; 
        end--;
    }
    
    
    for(int i=0;i<n;i++)
    {
        cout << arr[i].nm << " " << arr[i].cls << " " << arr[i].s << " " << arr[i].id << endl;
    }
    
    return 0;
}