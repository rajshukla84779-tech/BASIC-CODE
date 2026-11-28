#include<iostream>
#include<string>
using namespace std ;
bool notvalid(char x)
{
       if(65<=x && x<=90) return false;
       else if(97<=x && x<=122)return false;
      else  if(x>=48 && x<=57) return false;  /// thisb denote the number 
      else return true ;

}
bool leet (string s )
{
    int n= s.size();
    int i =0,j=n-1;
    while (i<j)
    {
        char x=s[i], y=s[j];
        if(65<=x && x<=90) x+=32;
        if(65<=y && y<=90) y+=32;
        if(notvalid(x)) i++;
        else if (y==' ') j--;
        else 
        {
            if(x!=y) return false  ;
            i++;
            j--;
        }
       

    }
     return true ;
}
int main ()
{
   int c= leet("121n a m a  N  121");
   cout<<c<<endl;
}
