#include<iostream>
#include<string>
using namespace std ;
int main ()
{
    string s;
    cout<<"enter a string ";
    getline(cin,s);
    int count =0;
    for( int i=0;i<s.size();i++)
    {
        count++;
    }
    cout<<"Total no. of string "<<endl;
    cout<<count<<endl;
}