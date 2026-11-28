#include<iostream>
#include<vector>
#include<string>
using namespace std ;
int main ()
{
    int n;
    cout<<"enter a number"<< endl;
    cin>>n;
    string st="";
    if(n==0) st.push_back(48);
    bool flag=false;
    if(n<0)
    {
    flag= true ;
    n= -1*n;
    }
//     string st=to_string(n); 
// cout<<st<<endl;
   while(n!=0)
   {

    int rem=n%10;
    
    char ch=rem+48;

    st.push_back(ch);
    n=n/10;
   }
   if(flag) st.push_back('-');
//    reverse(st.begin(),st.end());  // not work
   int i=0,j=st.size()-1;
   while(i<j)
   {
    swap(st[i],st[j]);
    i++;
    j--;
   }
  
    cout<<st<<endl;
}