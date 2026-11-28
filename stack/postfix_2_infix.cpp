#include<iostream>
#include<stack>
using namespace std;
string solve(string x , string y, char ch )
{
    string s="";
    s+=x;
   s.push_back(ch);
    s+=y;
    return s;
}
int main()
{
    string s="79+4*8/3-";
    // make 1 stack
    stack<string> val;
    int n= s.size();
    for(int i=0;i<n;i++)
    {
        if(48<=s[i] && s[i]<=57) val.push(to_string(s[i]-48));
        else // operator 
        {
            // work
            string val2=val.top();
            val.pop();
            string val1=val.top();
            val.pop();
            string ans = solve(val1,val2,s[i]);
            val.push(ans);
        }
    }
    cout<<val.top()<<endl;
    cout<<"7+9*4/8-3";
}