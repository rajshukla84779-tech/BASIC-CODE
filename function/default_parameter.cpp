#include<iostream>
using namespace std ;

void age(int age)
{
    cout<<age;
}
void age(double age)
{
    cout<<age;
}
void age()
{
    cout<<"hi";
}
int main ()
{
   
   age(25);
   age(2.5);
   age();
   return 0;
  


}