#include<iostream>
#include<stack>
using namespace std;

int prio(char ch )
{
    if(ch=='+' || ch=='-') return 1;
    else return 2;
}

string solve (string val1 , string val2, char ch)
{
    string s = "";
    s.push_back(ch);
    s+=val1;
    s+=val2;
    return s;
}
int main()
{
    string s = "2+6*4*8-3";

    stack<string> str;
    stack<char> ch;
    for(int i=0;i<s.length();i++)
    {
        if(48<=s[i] && s[i]<=57) str.push(to_string(s[i]-48));
        else 
        {
            if(ch.size()==0 || prio(ch.top())<prio(s[i])  ) ch.push(s[i]);
            else {
                while (ch.size()>0 && prio(ch.top())>=prio(s[i])  )
                {
                    // work karo 
                    char opr = ch.top();
                    ch.pop();
                    string  val2 = str.top();
                    str.pop();
                    string val1 = str.top();
                    str.pop();
                   string ans =solve(val1,val2,opr);
                    str.push(ans);
                    
                }
                ch.push(s[i]);
            }
        }
    }

     // make op stack is empty
    
    while(ch.size()>0)
    {
         // work karo 
        char opr = ch.top();
        ch.pop();
        string  val2 = str.top();
        str.pop();
        string val1 = str.top();
        str.pop();
        string ans =solve(val1,val2,opr);
        str.push(ans);

    }
    cout<<str.top()<<endl;
}