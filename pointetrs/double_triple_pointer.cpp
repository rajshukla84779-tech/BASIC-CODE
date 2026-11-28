#include<iostream>
using namespace std ;
int main ()
{
    int x=5;
    int* p1=&x;

    int **p2=&p1;

    int ***p3=&p2;

    cout<<&x<<" "<<p1<<endl;
    cout<<&p1<<" "<<p2<<endl;
    cout<<&p2<<" "<<p3<<endl;

    cout<<*p2<<endl;
    cout<<**p2;
}