#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int m,skill1=0,skill2=0,bothskill=0;
        while(n--)
        { 
            string s;
            cin>>m>>s;
            if(stoi(s)==01)
            {   if(skill1 !=0)
                skill1=min(skill1,m);
                else
                skill1=m;
            }
            else if(stoi(s)==10)
            {   if(skill2 !=0)
              skill2=min(skill2,m); 
              else
              skill2=m; 
            }
            else if(stoi(s)==11)
            {   if(bothskill !=0)
                bothskill=min(bothskill,m);
                else
                bothskill=m;
            }
        }
        if((skill1&&skill2&&bothskill))
            cout<<min(skill1+skill2,bothskill)<<endl;
        else if(bothskill==0&& skill1 !=0 &&skill2!=0)
            cout<<(skill1+skill2)<<endl;
       else if ((skill1 == 0 || skill2 == 0) && bothskill != 0)
            cout << bothskill << endl;
        else
            cout<<"-1"<<endl;


    }

}