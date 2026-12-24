//vector  for erase all even no from vector
// #include<iostream>
// #include<vector>

// using namespace std;
// int main()
// {
//     vector<int> v={1,2,3,4,5,6,7,8,9,10};
    
//     for (int i=0;i<v.size();i++)
//     {
//         if(v[i]%2==0)
//         v.erase(v.begin()+i);
//     }
//     for (int i=0;i<v.size();i++)
//     cout<<v[i]<<" ";
// }

//to swap to vector
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
// vector<int> vec1={1,2,3,4,5};
// vector<int> vec2={11,12,13,14,15};
// vector<int>:: reverse_iterator rit;                 
//     for (rit =vec1.rbegin();rit!=vec1.rend();rit++)         
//     cout<<*rit<<" ";
//     cout<<endl;
//      for (rit =vec2.rbegin();rit!=vec2.rend();rit++)         
//     cout<<*rit<<" ";
// }
//to sort the vector
#include<iostream>
#include<vector>
#include<algorithm>         //for searching and sorting
using namespace std;
int main()
{
    vector<int> v={1,-2,0,14,7,98,-63};
    sort(v.begin(),v.end());
    for(auto n : v)
    cout<<n<<" ";
    cout<<endl;
}


























