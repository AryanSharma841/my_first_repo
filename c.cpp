#include<bits/stdc++.h>
using namespace std;
int main()

{
   int n,m;
   cin>>n>>m;
   vector<int> a(n) , b(m);
   for(int i=0;i<n;i++)
   {
    cin>>a[i];
   }
   for(int i=0;i<m;i++)
   {
    cin>>b[i];
   }
   sort(a.begin(), a.end(), greater<int>());
     for(int i = 0; i < m; i++)
    {
        bool found = false;

        for(int j = 0; j < a.size(); j++)
        {
            if(b[i] >= a[j])
            {
                cout << a[j] << endl;

                a.erase(a.begin() + j);

                found = true;
                break;
            }
        }

        if(!found)
            cout << -1 << endl;
    }
}
   

