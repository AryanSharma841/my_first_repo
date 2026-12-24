// /*. #include<iostream>
// using namespace std;
// int main()
// {
// for(int i=0;i<=10;i++)
// {
//   cout<<i<<endl;
//     if(i==8)
//     {
//         break;
//     }
// }
// }*/
// #include<iostream>
// using namespace std;
// int main()
// { 
//     int num=0;
//     int sum=0;
    
//     while(num>=0)
//     {   
//         cout<<"enter the number"<<endl;
//         cin>>num;
//         if (num>=0){
//         sum=sum+num;}
//     }
//     cout<<"total sum till now"<<sum<<endl;
// }
#include<iostream>
using namespace std;
int main()
{   
    int num , total=0;
    while(1)
    {
        cout<<"enter numbers"<<endl;
        cin>>num;
        
        if(num<0)
        {
            break;
        }
        total=total+num;
    }
    cout<<"total of the numbers ="<<total<<endl;
}