#include<iostream>
#include<vector>
#include<string>
using namespace std ;
int main ()
{

    string arr[]={"0123","0023","10082","9725","2394"};
    int n=5;
    string g=arr[0];
    
    for(int i=1;i<n;i++)
    {
        if(stoi(g)<stoi(arr[i])) g=arr[i];
    }
    cout<<g<<endl; // a 
}