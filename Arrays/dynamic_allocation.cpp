#include<iostream>
using namespace std;
int main ()
{
    int arr[7]={78,56,23,56,89,15,7};  // static allocation 
    int* brr=new int[7]; // // dynamic allocation 
    cout<<brr[0];
}