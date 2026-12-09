#include<iostream>
using namespace std;
main()
{
    int n, number;
    cout<<"How many Numbers do you want to Input:";
    cin>>n;
    int numbers[n];
    for (int x=0 ; x<n ; x++)
    {
        cout<<"Enter Number to store in Array:";
        cin>>number;
        numbers[x]=number;
        return 0;
    }
}