#include<iostream>
using namespace std;
int main()
{
    int ch;
    cout<<"enter your choice :"<<endl;
    cin>>ch;
switch (ch)
{
    case 1 :
            cout<<"i wanna check my balance ."<<endl;
        break;
    case 2 :
            cout<<"i wanna raise a complaint."<<endl;
        break;
    case 3 :
            cout<<"i wanna talk with customer care."<<endl;
    default:
            cout<<"choose valid option."<<endl;   //we can use default any where inbtw case but if inbtw break is mendatory if last option
        break;
}
cout<<"have a nice day!"<<endl<<"thankyou for giving your time sir ."<<endl;
}