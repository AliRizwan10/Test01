#include<iostream>
using namespace std;
int mulTable(int num, int x);
main()
{
    int num, x;
    cout<<"Enter a Number to display its Table: ";
    cin>>num;
    mulTable(num, x);
}

    int mulTable(int num, int x)
{
    for(int x=1; x<=10; x++)
    {
        int product=num*x;
        cout<<num<<" * "<<x<<" = "<<product<<endl;
    }
}