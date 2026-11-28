#include<iostream>
using namespace std;
int main ()
{
    int arr[] = {1,2,3,4,5};
    // print sub arrray 
    int n= 5;
    for(int str =0;str<=n-1;str++)
    {
        for(int end =str;end<=n-1;end++)
        {
            for(int i=str;i<=end;i++)
            {
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;

    }
        // sum of sub arrray 

        // brut force 

        int sum ;
        int Max=0;
        for(int str =0;str<=n-1;str++)
    {
        sum =0;
        for(int end =str;end<=n-1;end++)
        {
          sum+=arr[end];
          Max=max(sum,Max);
        }
    }
    cout<<Max<<endl;
}                                          