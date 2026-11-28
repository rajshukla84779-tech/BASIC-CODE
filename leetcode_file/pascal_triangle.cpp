#include<iostream>
#include<vector>
using namespace std ;
int main ()
{
    int n;
    cout<<"enter no. of rows";
    cin>>n;
    vector<vector<int>> arr(n,vector<int>(n,1));
   
    for(int i=2;i<arr.size();i++)
    {
        for(int j=1;j<i;j++)
        {
            // if(j!=0 && j!=i)
           arr[i][j]=arr[i-1][j-1]+arr[i-1][j];
        }
        cout<<endl;
    }

     for(int i=0;i<arr.size();i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

}