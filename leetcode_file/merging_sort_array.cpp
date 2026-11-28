#include<iostream>
#include<vector>
using namespace std ;
int main ()
{
    vector<int> arr ={1,5,6};
    vector<int> brr ={};
    int  i=0,j=0,k=0;
    int n = arr.size(),m=brr.size(); 
//    vector<int> crr(m+n);
    if(arr[0]==0 )
     {
        n = n-1;
        
        i=1;
     }

     if(brr[0]==0 )
     {
       m=m-1;
        j=1;
     }
     vector<int> crr(m+n);
     cout << crr.size()<<endl;

    while(i<n && j<m)
{
    if(arr[i]>brr[j]) 
    {
    {
        if(arr[i]!=0) 
        {
            crr[k]=arr[i];
            k++;
            i++;
        }
        else i++;
    }
}

    while(i<n)
    {
      if(arr[i]!=0) 
        {
            crr[k]=arr[i];
            k++;
            i++;
        }
        else i++;
    }

    while(j<m)
    {
        if(brr[j]!=0) 
        {
            
            crr[k]=brr[j];
            k++;
            j++;
        }
        else j++;
    }
    for(int ele : crr)
    {
        cout<<ele<<" ";
    }



}
}