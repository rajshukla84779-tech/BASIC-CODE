#include<iostream>
#include<stack>
using namespace std;
// lets make prio function
int prio(char ch )
{
    if(ch=='+'|| ch=='-') return 1;
    else return 2;  // for /,*
}
int solve (int val1,int val2,char ch)
{
    if(ch=='+') return val1+val2;
   else if(ch=='-') return val1-val2;
   else if(ch=='*') return val1*val2;
   else if(ch=='/') return val1/val2;
}

int main()
{
    
    string s = "(2+6*2)*(8-3)";

    //make 2 stack=> 1 for vals , 2 for ops
    stack<int> val;
    stack<int> op;
    for(int i=0;i<s.length();i++)
    {
        // convert into ascii
        int ascii = (int)s[i];
        if(48<=ascii && ascii<=57  )
        {
            val.push(s[i]-48);
        }
        // all codition of push in op stack 
       else if(op.size()==0)  op.push(s[i]);
        else if(s[i]=='(') op.push(s[i]);
        else if(op.top()=='(') op.push(s[i]); // bracket ka kaam karo 
        else if (s[i]==')')
        {
            while(op.top()!='(')
            {
                // work karo 
                char opr = op.top();
                op.pop();
                int val2 = val.top();
                val.pop();
                int val1= val.top();
                val.pop();
                int ans = solve (val1,val2,opr);
                val.push(ans);
            }
            op.pop();
        }
        else if( prio(op.top()) < prio(s[i])) op.push(s[i]);
        else 
        {
            if(op.size()==0 || prio(op.top()) <prio(s[i])) op.push(s[i]);
            else {
                while(op.size()>0 && prio(op.top())>=prio(s[i]) )
                {
                    char opr = op.top();
                    op.pop();
                    int val2 = val.top();
                    val.pop();
                    int val1= val.top();
                    val.pop();
                   int ans = solve (val1,val2,opr);
                   val.push(ans);
                }
                op.push(s[i]);
        }
        }
        
    }
    // make op stack is empty
    
    while(op.size()>0)
    {
        char opr = op.top();
        op.pop();
        int val2 = val.top();
        val.pop();
        int val1= val.top();
        val.pop();
        int ans = solve (val1,val2,opr);
        val.push(ans);

    }
    cout<<val.top()<<endl;
    

}