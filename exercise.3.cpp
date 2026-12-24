#include<iostream>
using namespace std;
int main()
{
    int data[] = { 1,10,-1,5,6,-1,7,-99,8,10};
    for(int a : data)
    {
        if (a==-1)
        continue;
        else if (a==-99)
        break;
        cout<<a<<endl;
    }
}