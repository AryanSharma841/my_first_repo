#include<iostream>
using namespace std;
void ab(int[],int);
int main()
{ 
    int arr[]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(int);
   ab(arr,size);

}
void ab(int a[], int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<a[i]<<endl;
    }

}