#include<iostream>
#include<stack>
using namespace std;
bool isbalanced(string s)
{
    if( s.length()==0 ||s.length()%2!=0) return false;
    stack<char> st;
    for(int i=0;i<=s.length()-1;i++)
    {
        if(s[i]=='(') st.push('(');
        else // closing brackets 
        {
            if(st.size()==0) return false;
            st.pop();
        }
    } 
    if(st.size()==0) return true;
    else return false;
}
int main()
{
  string  s="()";
  cout<<isbalanced(s)<<endl;


}