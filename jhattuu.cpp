#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"enter string ";
    cin>>str;
    int n;
    n = stoi(str);
    if (n%2==0)
    cout<<"even";
    else
    cout<<"odd";


}