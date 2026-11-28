#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//  t.c = big o(n^2)
int main ()
{
    vector<int> nums = {6,4,1,5,3,0,2};
    sort(nums.begin(),nums.end());
    bool flag = false;
    for(int i=0;i<nums.size();i++)
    {

        if (nums[i]!=i)
        {
            cout<<i;
            flag =true;
            break;
        }
    }
   if(flag==false) cout<<nums.size();  // jab sab match kar denge to last element bachega
}
