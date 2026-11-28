#include<iostream>
#include<set>
#include<map>
using namespace std ;
int main()
{
    map<string,int> mp;
    mp["raj"]=20;
    mp["raghav"]=10;
    mp["Zy"]=30;
    for(auto ele : mp)
    {
        cout<<ele.second<<" "<<ele.first<<" ";
    }
}