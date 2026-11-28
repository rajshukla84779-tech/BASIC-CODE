
#include<iostream>
#include<stack>
using namespace std;
int solve(int x , int y , char ch)
{
    if(ch=='+') return x+y;
   else if(ch=='-') return x-y;
   else if(ch=='*') return x*y;
    else if(ch=='/') return x/y;
}
int main ()
{
    string s = "-/*+79483";
    int n =s.size();
    stack<int> val;
    for(int i=n-1;i>=0;i--)
    {
        if(48<=s[i] && s[i]<=57)
        {
            val.push(s[i]-48);
        }
        else {
            //work
            int val1=val.top();
            val.pop();
            int val2=val.top();
            val.pop();
            int ans =solve (val1,val2,s[i]);
            val.push(ans
            );

        }
    }
    cout<<val.top();
}
 

