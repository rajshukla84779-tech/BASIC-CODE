#include<iostream>
using namespace std ;
int combination (int n )
{
    int fact=1;
    for(int i =1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;
}

int ncr (){

}
int main ()
{
    int n;
    cout<<"Enter number : ";
    cin>>n;
     for(int i=0;i<=n-1;i++)
     {
       for (int j=n;1<=j-i;j--)
       {
        cout<<" ";
       }
        for(int j =0;j<=i;j++)
        {
            cout<<combination(i)/(combination(j)*combination(i-j))<<" ";
        }
        cout<<endl;
     }
}