#include<iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"enter marks:";
    cin>>marks;
    if (marks<=90)
    {
        cout<< "A grade";
    }
    else if (marks<=70 && marks>=60)
    {
        cout<< "B grade";
    }
    else
    {
        cout<< "fail";
    }

    return 0;
}