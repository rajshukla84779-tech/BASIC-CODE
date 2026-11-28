#include<iostream>
using namespace std ;
int swap(int *a,int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    // return *a,*b;
}
int main ()
{
    int a,b;
    cout<<"Enter number : ";
    cin>>a>>b;
    cout<<a<<" "<<b<<endl;
    swap(&a,&b);
        cout<<a<<" "<<b<<endl;
}