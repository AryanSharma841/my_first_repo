#include <iostream>
#include<algorithm>
using namespace std;

int main()
{ int positive =0;
    int negative = 0;
    int sum=0;
    int p=0;
    int z=0;
    int n;
    cin>>n;

   int arr[n];
   for(int i=0;i<n;i++)
   {
    cin>>arr[i];
   }
   for(int i=0;i<n;i++)
   {    if(arr[i]>0)
        positive +=1;
        else
        negative+=1;
   }
   int positivearr[positive];
   int negativearr[negative];
   for(int i=0;i<n;i++)
   {
    if(arr[i]>0)
    {
        positivearr[p]=arr[i];
        p++;
    }
    else
        {negativearr[z]=arr[i];
                z++;
        }
   }
   sort(positivearr,positivearr + positive);
   sort(negativearr,negativearr + negative);
   reverse(positivearr,positivearr + positive);
   reverse(negativearr,negativearr + negative );

    if(positive >negative && negative >0 )
    {
        for(int i=0;i<negative;i++)
        {
            sum += positivearr[i];
        }
        for(int i=0;i<negative;i++)
        {
            sum+=negativearr[i];
        }
    }
    else if(positive ==negative)
    {
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
        }
    }
    else if(negative >positive && positive>0)
    {
        for(int i=0;i<positive;i++)
        {
           sum += positivearr[i];
        }
        for(int i=0;i<positive;i++)
        {
            sum+=negativearr[i];
        }
    }
    if (positive!=0 && negative !=0)
        cout<<sum;
    else if(positive ==0)
        cout<<negativearr[0];
    else
    cout<<positivearr[positive];
}