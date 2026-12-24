#include<iostream>
using namespace std;
int main()
{
    int a,b;
    char ch;
    int addition;
    int substraction;
    int multiplication ;
     int division;
    do{
        cout<<"1. Adittiond"<<endl<<"2. Substraction"<<endl<<"3. Multiplication"<<endl<<"4. Division"<<endl<<"Q. Quit"<<endl<<"enter your choice.";
        cin>>ch;
        switch(ch)
        {
            case '1' :
                        cout<<"you choose 1....Addition"<<endl;
                        cout<<"enter two number separated by space. ";
                        cin>>a>>b;
                        addition = a+b;
                        cout<<"ADDITION IS :"<<addition<<endl;
                        break;
            case '2' :
                     cout<<"you choose 2....Substraction"<<endl;
                        cout<<"enter two number separated by space. ";
                        cin>>a>>b;
                        substraction = a-b;
                        cout<<"SUBSTRACTION IS :"<<substraction<<endl;
                        break;   
            case '3' :
                    cout<<"you choose 3....Multiplication"<<endl;
                        cout<<"enter two number separated by space. ";
                        cin>>a>>b;
                        multiplication = a*b;
                        cout<<"MULTIPLICATION IS :"<<multiplication<<endl; 
                        break;
            case '4':
                    cout<<"you choose 4....division"<<endl;
                        cout<<"enter two number separated by space. ";
                        cin>>a>>b;
                        if (b!=0){
                        division = a/b;

                        cout<<"DIVISION IS :"<<division<<endl;}
                        else
                        cout<<"division not defined if denominator have zero"<<endl;

                        break;
                    }
                }while(ch!='Q');
    if (ch=='Q')
    cout<<"quit for code"<<endl;
}