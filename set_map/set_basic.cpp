#include<iostream>
#include<unordered_set>
using namespace std;
int main()
{
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(2);
    s.insert(5);
    cout<<s.size()<<endl;
    s.erase(9);
    cout<<s.size()<<endl;
    int target =3;
    //s.find()-> it search in the set , and 
    // if not found then it returns the s.end();
    if(s.find(target)!=s.end()) { // terget exist
        cout<<" exist"<<endl;
    }
    // element in unorder pattern 
    else cout<<" not exist"<<endl;
    for(int ele : s)
    {
        cout<<ele<<" ";
    }
}
