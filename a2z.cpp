#include<bits/stdc++.h>
using namespace std;
 void moveZeroes(vector<int>& nums) {
        vector<int> b(nums.size(),0);
        int j=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
               b[j]=nums[i];
                j++;
            }

        }
        nums=b;
    }

int main()
{
    
}