#include<iostream>
using namespace std ;
int main ()
{
    
    int arr[3][3]={{5,5,89} ,{63,5,63,},{5,5,2}};
    cout<<"array"<<endl;
    int sum=0;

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
        for(int j=0;j<3;j++)
        {
            sum+=arr[i][j];

        }
        

    }
    cout<<"sum : "<<sum;
}