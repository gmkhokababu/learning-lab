// https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/sort-it-again/problem?isFullScreen=true

//Author: Abu Hossain
//Create: 03/12/2026 10:10 PM Colombo Sri Lanka
//Last Edit: 03/12/2026 10:10 PM Colombo Sri Lanka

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
    
    if(l.eng_marks==r.eng_marks)
    {
        if(l.math_marks==r.math_marks)
        {
            return l.id<r.id;
        }
        else
        {
            return l.math_marks > r.math_marks;
        }
    }
    else
    {
        return l.eng_marks > r.eng_marks;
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