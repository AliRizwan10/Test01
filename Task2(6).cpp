#include<iostream>
using namespace std;
int EvenorOdd(int num);
main()
{
    int num, result;
    cout<<"Enter a 3-Digit Number:";
    cin>>num;
    EvenorOdd(num);
    result=EvenorOdd(num);
    cout<<result;
}
    int EvenorOdd (int num)
{
    int digit1=(num/100);
    int digit2=((num/10)%10);
    int digit3=(num%10);
    int sum=digit1+digit2+digit3;
    if(sum%2==0 && num%2==0)
    return true;
    else
    return false;
}