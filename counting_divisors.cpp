// #include<iostream>
// using namespace std;
// int main()
// {   
//     // int t;cin>>t;
//     // while(t--)
//     // {
//     //     int n;
//     //     cin>>n;
//     //     int count=0;
//     //     for(int i=1;i*i<=n;i++)
//     //     {
//     //         if(n%i==0)
//     //         count++;
//     //     }
//     //     cout<<count<<endl;
//     // }
    
// }
#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        int count = 0;

        for(int i = 1; i * i <= n; i++)
        {
            if(n % i == 0)
            {
                count++;

                // i and n/i are different divisors
                if(i != n / i)
                    count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}