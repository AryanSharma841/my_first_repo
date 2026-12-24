#include<iostream>
#include<string>

using namespace std;
void display(int);
void display(string);  // also possible by changing the no of parameter
void display(int);
int main()
{ display(5);
    display("aryan");

return 0;
}
void display(int x)
{
    cout<<x<<endl;
}
void display(string y)
{
    cout<<y<<endl;
}
