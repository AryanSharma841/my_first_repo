#include<bits/stdc++.h>
using namespace std;
int main()
{
  int m, n ;
  cin>>m>>n;  

int a[m+1][n+1];
for(int i=1;i<=m;i++)
{
    for(int j=1;j<=n;j++)
    {
        cin>>a[i][j];
    }
}
int pre[m+1][n+1] ={0};
// int q,x,y,z,c;
// cin>>q;
// while(q--)
// {   int sum=0;
//     cin>>x>>y>>z>>c;
//     for(int i=x;i<=z;i++)
//     {
//         for(int j=y;j<=c;j++)
//             {
//                  sum +=a[i][j];
//             }
//     }
//     cout<<sum;
for(int i=1;i<=m;i++)
{
    for(int j=1;j<=n;j++)
    {
      pre[i][j]=a[i][j] +pre[i-1][j]+pre[i][j-1] - pre[i-1][j-1];  
    }
}
for(int i=1;i<=m;i++)
{
    for(int j=1;j<=n;j++)
    {
      cout<<pre[i][j]<<" " ; 
    }
    cout<<endl;
}
}









