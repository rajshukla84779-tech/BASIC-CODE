#include<iostream>
#include<vector>
using namespace std;

//  t.c = big o(n^2)
int main ()
{
    vector<int> nums = {6,4,1,5,3,7,2};
   
  
  
   for(int i=0;i<nums.size();i++)
   {
    bool flag = false;  // consider value is not present 
     for (int j=0;j<nums.size();j++)
     {
        if(nums[j]==i)
        {
            flag = true;
            break;
        }

     }
     if (flag==false ) 
     {
        cout<<i; 
        return 0;
     }
   }
   cout<<nums.size();
}