// #include<iostream>
// using namespace std;
// int main()
// {
//     for(int i=0;i<=10;i++)
//     {
//         if (i==7)
//         continue;
//         cout<<i<<endl;
//     }
// }
#include<iostream>
using namespace std;
int main()
{
    int num,total=0;
    for(int i=1;i<=10;i++)
    {
        cout<<"enter the number"<<endl;
        cin>>num;
        if(num<0)
        {
            continue;
        }
        total=total+num;
    }
    cout<<"Sum of total numbers :"<<total<<endl;
}