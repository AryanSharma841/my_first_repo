#include<iostream>
using namespace std;
int add(int ,int);
int add(int,int,int);


int main()
{ cout<<add(3,6)<<endl;
    cout<<add(4,1)<<endl;
}
int add(int x,int y)
{
    return x+y;

}
int add(int x,int y,int z=3)
{
    return x*y*z;
}