#include<iostream>


using namespace std ;
int main ()
{
    int marks[]={74,45,96,56,53,78,56,56,89,100,45};
    int n = sizeof(marks)/4;
    for(int i=0;i<=n-1;i++)
    {

        cout<<marks[i]<<" ";
    }
   
 }