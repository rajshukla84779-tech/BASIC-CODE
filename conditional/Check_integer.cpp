#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter Your number : "<<endl;
    float num ;
    cin>>num;
    if(num==(int)num)
    cout<< "Integer Number" ; 
    else
        cout<<"Not Integer";
}