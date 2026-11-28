#include<iostream>
#include<stack>
using namespace std;
int prio(char ch )

{
if (ch=='+' || ch=='-') return 1;
else return 2;
}

int solve ( int val2 , int val1 , char opr )
{
    if(opr=='+')  return val1+val2;
   else if(opr=='-')  return val1-val2;
    else if(opr=='*')  return val1*val2;
    else if(opr=='/')  return val1/val2;

}
int main ()
{
    string s = "2+6*4*8-3";
    cout<<2+6*4*8-3<<endl;
    // make two stack ,1 for vals,2 for ops
    stack<int> val;
    stack<char> op;
    for(int i = 0;i<s.length();i++)
    {
        // s[i] convert into ascii
        // only digit then push
         int ascii = (int )s[i];
     
         if(48<=ascii && ascii <=57 ) val.push(s[i]-48) ;// put integer 
         else
        {
            if(op.size()==0 || prio(op.top()) < prio(s[i])) op.push(s[i]);
           else 
            {
                while (op.size()>0 && prio(op.top())>=prio(s[i]))
                {
                    char opr = op.top();
                    op.pop();
                    int val2 = val.top();
                    val.pop();
                    int val1 = val.top();
                    val.pop();
                    int ans = solve(val2,val1,opr);
                    val.push(ans);
                }
                op.push(s[i]); // operator push
            }    
        }

    } 

    // make op stack empty
    while (op.size()>0)
    {
        char opr = op.top();
        op.pop();
        int val2 = val.top();
        val.pop();
        int val1 = val.top();
        val.pop();
        int ans = solve(val2,val1,opr);
        val.push(ans); 
    }
    cout<<val.top();
}