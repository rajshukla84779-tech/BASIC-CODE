#include<iostream>
#include<vector>

using namespace std;
int main ()
{
   vector<int> nums = {6,4,1,5,3,7,2};
     int sum=0;
  
  
   for(int i=0;i<nums.size();i++)
   {
    sum+=nums[i]; 
    
   }
   int total=(nums.size()*(nums.size()+1))/2 - sum;
   cout<<total;
}