#include<iostream>
using namespace std ;
int main ()
{
cout<<"Enter Length : ";
int len,bre;
cin>>len;
cout<<"Enter Breadth: ";
cin>>bre;
int area = len*bre;
int perimeter = 2*(len+bre);

if(area>perimeter)
cout<<"Area is greater than perimeter ";
else if(area==perimeter)
cout<<"area and perimeter are equal";
else 
cout<<"perimeter is greter than area ";


}