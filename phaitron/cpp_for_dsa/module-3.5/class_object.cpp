//Author: Abu Hossain
//Create: 01/12/2026 09:29 PM Colombo Sri Lanka
//Last Edit: 01/12/2026 09:29 PM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

class Student
{
    public:
      char name[100];
      int roll;
      double gpa;


};

int main()
{
    Student a,b;
    cin.getline(a.name,100);
    cin >> a.roll >> a.gpa;
    cin.ignore();

    cin.getline(b.name,100);
    cin >> b.roll >> b.gpa;


    cout << a.name << " " << a.roll << " " << a.gpa << endl;
    cout << b.name << " " << b.roll << " " << b.gpa << endl;
    
    
    
    return 0;
}