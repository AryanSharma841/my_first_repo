#include<iostream>
using namespace std;
 long long maxi( long long n)
    {
        return n/4;
    }
     long long mini( long long n)
    {   if(n%6==0)
        return n/6;
        else
        return (n/6 +1);
    }
int main()
{
    int t;
    cin>>t;
    


   while(t--)
   {
        long long n;
        cin>>n;
        if(n%2!=0)
            cout<<"-1"<<endl;
        else 
        {
            long long max=maxi(n);
            long long min=mini(n);
            cout<<min<<" "<<max<<endl;
        }
    } 
}
