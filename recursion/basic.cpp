#include<iostream>
int num=1;
using namespace std ;
void print(int n)
{
    if(n==0) return ;
     cout<<num++<<endl;
    print(n-1);
    // cout<<n<<endl;
}
int main ()
{
 int n;
 cout<<"enter a number ";
 cin>>n;
 print(n);
}