#include<iostream>
using namespace std;
int main()
{
    int sum=0, x=1;
    while(x<=100)
    {
        sum=sum+x;
        x++;
    }
    cout<<"The sum of all numbers between 1 and 100 is: "<<sum<<endl;
}