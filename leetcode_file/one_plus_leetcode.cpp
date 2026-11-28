#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int main ()
{
   vector<int> digits = {3,9,9,9,9};
   vector<int> ans;
   int n=digits.size()-1;
   int carry =1;
   for(int i=n;i>=0;i--)
{
    int sum = digits[i]+carry;
    if(sum<10)
    {
        carry=0;
        ans.push_back(sum);
        
    }
    else 
    {
        ans.push_back(0);
        carry=1;
    }
}
if(carry==1) ans.push_back(1);
reverse(ans.begin(),ans.end());

for(int ele : ans )
{
    cout<<ele<<" ";
}
   }

