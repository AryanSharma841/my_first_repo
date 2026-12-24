//sum of two number
// #include<iostream>
// using namespace std;
// int main()
// {
//     int a[5]={4,2,7,11,15};

//     for(int i=0;i<5;i++)
//     {
//         for(int j=i+1;j<5;j++)
//         {
//             if(a[i]+a[j]==18)
//             cout<<"output "<<i<<j<<endl;
            
//         }
//     }
// }
//finding single number
#include<iostream>
using namespace std;
int main()
{
    int a[5]={2,1,1,2,4};
    int num=0;
    for(int i=0;i<5;i++)
    { num=num ^ a[i];
    }
    cout<<num;

}
