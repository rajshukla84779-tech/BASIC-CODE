#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
    unordered_map<string,int> mp;
    pair<string,int> p1;
    p1.first="raj";
    p1.second=45;
    mp.insert(p1);
    pair<string,int>p2;
    p2.first="raghav";
    p2.second=07;
    mp.insert(p2);
    mp["amit"] = 29;
    mp["hlo"] = 56;

    for(auto ele: mp)
    {
        cout<<ele.first<<" "<<ele.second<<endl;
    }
    cout<<mp.size();
    mp.erase("hlo");
    cout<<endl;
    cout<<mp.size();
    cout<<endl;
    cout<<endl;
    for(auto ele: mp)
    {
        cout<<ele.first<<" "<<ele.second<<endl;
    }
}