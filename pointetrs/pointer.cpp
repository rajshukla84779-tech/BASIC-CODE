#include <iostream>

using namespace std;
int main() {
float a = 5;
float* ptr = &a;
cout<<&a<<endl;
cout<<ptr<<endl;
cout<<*ptr<<endl;
cout<<&ptr<<endl;
}