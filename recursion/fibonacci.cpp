#include<iostream>
using namespace std ;
void fab (int n)
{
  if(n<=-1) return ;
  fab(n-1);
  cout<<n<<" ";
}
int main ()
{
    int n;
    cout<<" enter no. of terms ";
    cin>>n;
    fab(n);
}