#include<iostream>
using namespace std;
int main (){
    float p,r,t;
    cout<<"Enter principal amount :";
    cin>>p;
    cout<<"Enter rate amount :";
    cin>>r;
    cout<<"Enter time duration :";
    cin>>t;
    cout<<"simple Interest : "<<(p*r*t)/100;
}