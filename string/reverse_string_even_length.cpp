#include<iostream>
#include<string>
using namespace std ;
int main ()
{
    string s;
    cout<<"enter a string of even length ";
    getline(cin,s);
   int i=0,j=s.size()/2-1;
   while(i<j)
   {
    swap(s[i],s[j]);
    i++;
    j--;
   }

    cout<<s<<endl;
}