
#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter number of terms: ";
    int n;
    cin>>n;

    for (int i=1;i<=n;i++)
    {
     cout<<i<<endl;
     cout<<"n-"<<i-1<<endl;
    }
}