#include<iostream>
using namespace std;
int compare(int num1, int num2);
int main()
{
    int num1, num2, result;
    cout<<"Enter Larger Number";
    cin>>num1;
    cout<<"Enter Smaller Number";
    cin>>num2;
    compare(num1, num2);
    result=compare(num1, num2);
    cout<<result;
}
    int compare(int num1, int num2)
{
    if(num1>num2)
    return true;
    else
    return false;
}
