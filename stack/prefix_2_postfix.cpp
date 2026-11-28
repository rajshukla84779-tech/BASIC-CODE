
#include<iostream>
#include<stack>
using namespace std;
string solve(string x , string y , char ch)
{
   // work
    string s = "";
    s+=x;
    s+=y;
    s.push_back(ch);
    return s;
}
int main ()
{
    string s = "-/*+79483";
    int n =s.size();
    stack<string> val;
    for(int i=n-1;i>=0;i--)
    {
        if(48<=s[i] && s[i]<=57)
        {
            val.push(to_string(s[i]-48));
        }
        else {
            //work
            string val1=val.top();
            val.pop();
            string val2=val.top();
            val.pop();
            string ans =solve (val1,val2,s[i]);
            val.push(ans);
        }
    }
    cout<<val.top();
}
 

