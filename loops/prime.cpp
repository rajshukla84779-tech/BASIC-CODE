
#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
    cout<<"Enter number of terms: ";
    int n;
    cin>>n;
  bool flag =false;
    for (int i=2;i<=sqrt(n);i++)
    {
     if(n%i==0){
      flag =true;
      cout<<"composite Number";
      break;
        }
      
     
    }
    // cout<<count<<endl;
   if(flag==false) cout<<"  Prime Number";
//    else cout<<"  Prime Number";
   
}