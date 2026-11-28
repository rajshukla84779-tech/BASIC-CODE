#include<iostream>
using namespace std ;
int main ()
{ int arr[2][3]={{5,5,89} ,{63,5,63,}};
    
   
    cout<<"array"<<endl;

    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<< " ";
        }
        cout<<endl;
    }

    // transpose 
        cout<<"transpose "<<endl;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<2;j++)
        {
            cout<<arr[j][i]<< " ";
        }
        cout<<endl;
    }

}