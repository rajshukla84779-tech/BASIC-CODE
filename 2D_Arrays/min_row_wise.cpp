#include<iostream>
using namespace std ;
int main ()
{
    
    int arr[3][3]={{5,15,10} ,{13,5,23,},{15,5,1}};
    cout<<"array"<<endl;
    int min;
    int min2=INT8_MAX,idx=0,idx2=0;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<< " ";
        }
        cout<<endl;
    }

    // min
        cout<<"Sum "<<endl;
    int i=0,j=0;
    for( i=0;i<3;i++)
    {
         min =0 ;
        // if(min>min2) min2=min,idx=i;
        for( j=0;j<3;j++)
        {
            min+=arr[i][j];
        
        }
            if(min<min2) min2=min,idx=i,idx2 = j;
    }
    cout<<"min : "<<min2<<" at "<<idx<<" index"<<endl;


    // maximum element of at sum of min index
    int max = arr[idx][0];
    for(int i=1;i<=idx2;i++)
    {
         if(arr[idx][i]>max) max = arr[idx][i];
    }
    cout<<" max element of min is "<<max;
}