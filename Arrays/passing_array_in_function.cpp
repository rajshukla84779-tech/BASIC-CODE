#include<iostream>
using namespace std ;
void change (int x[])
{

    x[0]=556;
}
int main ()
{
    int arr[]={45,56,25,563,230};
    change(arr);
    cout<<arr[0];
}