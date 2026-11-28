#include <iostream>

using namespace std;
int main() {
int  a = 5;
int * ptr = &a;

*ptr=16;
cout<<*ptr<<endl;
cout<<&ptr<<endl;
}