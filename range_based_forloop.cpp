#include<iostream>                      //for(auto b:a).  it taking automatic datatype from array or vector         
using namespace std;                    //for (int&b :a).  is is call by refrence
int main()                              //for(int b : {1,2,3,4,5}).   also put vector here
{
    int a[] = {1,3,5,7,9,2,4,6,8};    //b can be any variable but datatype should be same
    for(int b : a)
    {
        cout<<b<<endl;
    }
    for(char c : "aryan sharma")
    cout<<c<<endl;
}