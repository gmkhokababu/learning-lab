//Author: Abu Hossain
//Create: 01/12/2026 10:02 PM Colombo Sri Lanka
//Last Edit: 01/12/2026 10:02 PM Colombo Sri Lanka

#include <bits/stdc++.h>


using namespace std;

class Student
{
    public:
    string name;
    int roll;
    int marks;
};

int main()
{
    cout << 'c'-97 << endl;
    int n;
    cin >> n;
    Student students[n];
    // cin.ignore();
    for(int i=0;i<n;i++)
    {
        cin.ignore();
        getline(cin,students[i].name);
        cin >> students[i].roll >> students[i].marks;
        
    }

    for(int i=0;i<n;i++)
    {
        cout<< students[i].name << " " << students[i].roll << " " << students[i].marks << endl;
    }
    
    
    return 0;
}