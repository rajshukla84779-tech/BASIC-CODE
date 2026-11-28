#include<iostream>
using namespace std ;
int main ()
{
    
    int arr[3][3]={{5,5,130} ,{63,5,63,},{5,5,132}};
    cout<<"array"<<endl;
    int sum=0;
    int sum2=0,idx=0;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<< " ";
        }
        cout<<endl;
    }

    // sum
        cout<<"Sum "<<endl;

    for(int i=0;i<3;i++)
    {
        // if(sum>sum2) sum2=sum,idx=i;
        for(int j=0;j<3;j++)
        {
            sum+=arr[i][j];

        }
         if(sum>sum2) sum2=sum,idx=i;
         sum=0;

    }
    cout<<"sum : "<<sum2<<" at "<<idx<<" index";
}