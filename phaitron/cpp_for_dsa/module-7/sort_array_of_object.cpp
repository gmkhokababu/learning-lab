//Author: Abu Hossain
//Create: 01:12/2026 11:09 PM Colombo Sri Lanka
//Last Edit: 01:12/2026 11:09 PM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

class Student
{
    public:
    string name;
    int roll;
    int marks;
};

bool cmp(Student l, Student r)
{
    // if(l.marks>r.marks)
    // {
    //     return true;
    // }
    // else
    // {
    //     return false;
    // }

    // return l.marks>=r.marks && l.roll<r.roll;

    // if(l.marks==r.marks)
    // {
    //     return l.roll<r.roll;
    // }
    // else
    // {
    //     return l.marks>r.marks;
    // }

    // ternurry operator
    return (l.marks==r.marks) ? l.roll < r.roll : l.marks>r.marks;
}

int main()
{
    int n;
    cin >> n;
    Student a[n];

    for(int i=0;i<n;i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    sort(a,a+n,cmp);

    for(int i=0;i<n;i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    }
    
    
    
    return 0;
}