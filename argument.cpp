#include<iostream>
using namespace std;
int sum(int,int,int z=9);

int main()
    { cout<<sum(1,2,4)<<endl;
        cout<<sum(1,5)<<endl;
        cout<<sum(4,2,6)<<endl;
    }
int sum(int x,int t,int z)
{
    return x+t+z;
}
