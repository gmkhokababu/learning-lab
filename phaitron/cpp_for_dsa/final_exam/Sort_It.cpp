// https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/sort-it-6-2/problem?isFullScreen=true

//Author: Abu Hossain
//Create: 03/12/2026 09:59 PM Colombo Sri Lanka
//Last Edit: 03/12/2026 09:59 PM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

class Student
{
    public:
      string nm;
      int cls;
      char s;
      int id;
      int math_marks;
      int eng_marks;
};

bool comp(Student l,Student r)
{
    int total_l = l.math_marks+l.eng_marks;
    int total_r = r.math_marks+r.eng_marks;
    if(total_l==total_r)
    {
        return l.id<r.id;
    }
    else
    {
        return total_l > total_r;
    }
}
int main()
{
    int n;
    cin >> n;
    Student arr[n];
    for(int i=0;i<n;i++)
    {
        cin >> arr[i].nm >> arr[i].cls >> arr[i].s >> arr[i].id >> arr[i].math_marks >> arr[i].eng_marks;
    }
    
    sort(arr,arr+n,comp);

    for(int i=0;i<n;i++)
    {
        cout << arr[i].nm << " " << arr[i].cls << " " << arr[i].s << " " << arr[i].id << " " << arr[i].math_marks << " " << arr[i].eng_marks <<  endl;
    }
    
    return 0;
}