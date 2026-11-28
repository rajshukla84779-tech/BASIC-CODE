#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main ()
{
    vector<int> v={5555,12,33,4,55,6,745,78,90};
    sort(v.begin()+1,v.end()-1);            // used for sorting 
    //  reverse(v.begin(),v.end());            // used for reverse 
    for (int ele : v) cout<<ele <<" ";

}