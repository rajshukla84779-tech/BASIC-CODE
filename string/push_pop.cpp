#include<iostream>
#include<string>
#include<algorithm>
using namespace std ;
int main ()
{
    string s =" raj shukla ";
   s.push_back('5'); // keval single thing push or pop
   s.push_back('g'); // keval single thing push or pop
   s.push_back('h'); // keval single thing push or pop
   cout<<s<<endl;
   s.pop_back();
   cout<<s<<endl;
//    sort(s.begin(),s.end());
//    cout<<s<<endl;
//    reverse(s.begin(),s.end());
//    cout<<s<<endl;
   sort(s.begin()+5,s.end()-1);
   cout<<s<<endl;
   reverse(s.begin()+3,s.end()-2);
   cout<<s<<endl;

}