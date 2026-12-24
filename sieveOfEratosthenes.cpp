#include<bits/stdc++.h>
using namespace std;
//sieve of eratosthenes algorithm
vector<bool>sieve(int n)
{
    vector<bool> prime(n,1);
    prime[0]=prime[1]=0;
    for(int i=2;i*i<n;i++)
    {
        if(prime[i])
        {
            for(int j=i*i;j<n;j+=i)
            {
                prime[j]=0;
            }
        }
    }
    return prime; 
}
//how to find prime factorization 
void factorazination(int n){
vector<int> spf(n,-1);
for(int i=2;i<n;i++)
{
   if(spf[i]==-1)
   {
    for(int j=i;j<n;j+=i)
    {
        if(spf[j]==-1)
        {
            spf[j]=i;
        }
    }
   } 
}

while(n>1)
{
    cout<<spf[n]<<"";
    n/=spf[n];
}
}
//for eucid gcd
int gcd(int a, int b)
{
    return (b==0 ? a :gcd(b,a%b));
}
