#include<iostream>
#include<string>
using namespace std ;
int main ()
{
    string s ="raj shukla";
    int count=0;
     for (int i =0;i<=s.size()-1;i++)
     {
        cout<<s[i];
      count++;
     }
     cout<<endl;
     s[0] = 'k';
//      int count=0;
//      for(int ele : s)
//      {
//       count++;
//            cout<<s<<endl;
//      }
     cout<<count<<endl;
}