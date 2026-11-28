#include<iostream>
using namespace std ;

int change(int n)
{
    return n=20;
}
int main ()
{
    int x=10;
   int y= change(x);
     cout<<y<<endl;
    cout<<x<<endl;
}