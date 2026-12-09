#include<iostream>
using namespace std;
float Perimeter(char ch, float side);
main()
{
    char ch;
    float perimeter, side;
    cout<<"Enter s for Square<<endl<<c for Circle<<endl<<t for Triangle<<endl<<h for Hexagon:";
    cin>>ch;
    cout<<"Enter Value for Side or Radius:";
    cin>>side;
    Perimeter(ch, side);
    perimeter=Perimeter(ch, side);
    cout<<"Perimeter will be=";
    cout<<perimeter;
}
    float Perimeter(char ch, float side)
{
    float result;
    if (ch=='s')
    return result=side*4;
    if (ch=='c')
    return result=6.28*side;
    if (ch=='t')
    return result=3*side;
    if (ch=='h')
    return result=6*side;

}