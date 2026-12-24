#include<iostream>
#include<cstring>       //for using string function
#include<cctype>        //for changing lower case to upper or vive versa
using namespace std;
int main()
{
    char f_name[20];
    char l_name[20];
    char full_name[40];

     cout<<"enter your first name. ";
    cin>>f_name;
    cout<<"enter your last name. ";
    cin>>l_name;
    cout<<"hi  "<<f_name<<"  your  first name has "<<strlen(f_name)<<" characters"<<endl<<"your last name has "<<strlen(l_name)<<" characters. "<<endl;
    strcpy(full_name,f_name);       // copy from left to right
    strcat(full_name," ");      //for add a space with full name
    strcat(full_name,l_name);   //addtion of two string like this
    cout<<full_name<<endl;
    cin.getline(full_name,40);     //it takes input including whitespace up to the buffer size
    cout<<full_name<<endl;
    cout<<f_name;

}