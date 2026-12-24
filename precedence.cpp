#include<iostream>
using namespace std;
int main()
{
// int x=1,y=2,z;
// z= x++ + y++ + x+y ++x ++y;
// cout<<x<<endl<<y<<endl<<z;
int y=3,z;
z=(--y)+(y=10);
cout<<z<<endl;
}