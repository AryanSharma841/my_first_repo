#include<iostream>
using namespace std;
int main()
{   
    int arr[8]={32,34,35,36,36,37,38};
    int x=37;
    int lb=0;
    int ub=6;
    int mid=(lb+ub)/2;
    while(lb<=ub){
        if(arr[mid]==x)
        { cout<<"found";
        break;
    }
    else if(x<arr[mid])
    {
        ub=mid-1;
    }
    else
    lb=mid+1;
    }

}