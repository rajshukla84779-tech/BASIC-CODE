#include<iostream>
using namespace std;
#include<vector>
int main ()
{
    vector<vector<int>> arr (3,(vector<int>(2,1)));
    // int arr[3][3];
    int n= arr.size();
      int m= arr[1].size();
    cout<<n<<" " <<m<<endl;
     cout<<"enter matrix "<<endl;
    for(int i=0;i<=n-1;i++)
    {
        for(int j=0;j<=n-1;j++)
        {
            cin>>arr[i][j];

        }
    }
    cout<<"print matrix "<<endl;
     for(int i=0;i<=n-1;i++)
    {
        for(int j=0;j<=n-1;j++)
        {
           cout<<arr[i][j]<<" ";
            
        }
        cout<<endl;
    }

    cout<<"transpose matrix "<<endl;
     for(int i=0;i<=n-1;i++)
    {
        for(int j=0;j<=i;j++)
        {
           swap(arr[i][j],arr[j][i]);
            
        }
        
        
    }
    //print
     for(int i=0;i<=n-1;i++)
    {
        for(int j=0;j<=n-1;j++)
        {
           cout<<arr[i][j]<<" ";
            
        }
        cout<<endl;
    }
}