#include <iostream>

using namespace std;
int change(int &x)
{
 x=45;
}
int main() {
int  a = 5;
cout<<a<<endl;
change(a);
cout<<a<<endl;
}