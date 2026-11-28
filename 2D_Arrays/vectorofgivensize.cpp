#include<iostream>
#include<vector>
using namespace std ;
int main ()
{
    int m,n;
    cout<<"enter rows";
    cin>>m;
    cout<<"enter columns";
    cin>>n;
    vector<vector<int> > v(m,vector<int>(n,1) );
    v.push_back(vector<int>(3,0));
   for(int i=0;i<v.size();i++)
   {
    for(int j=0;j<v[i].size();j++)
    {
        cout<<v[i][j]<<" ";

    }
    cout<<endl;
   }
}