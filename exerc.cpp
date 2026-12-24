#include<iostream>
using namespace std;
int main()
{
    int a,b;
    char ch;
    int area;
    do {
        cout<<"for calculation the area of rectangle "<<endl<<"enter the valve of lenght and breadth "<<endl;
        cin>>a>>b;
        area=a*b;
        cout<<"area of rectangle :"<<area<<endl;
        cout<<"do you want to calculate area again (y/n)"<<endl;
        cin>>ch;
    } while (ch == 'y' || ch == 'Y');
    cout<<"thankyou"<<endl;
}