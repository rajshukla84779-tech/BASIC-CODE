#include<iostream>
#include<vector>
using namespace std ;
int main ()
{
   vector<int> arr ={1};
   vector<int> brr ={11,16};
   int m=arr.size(),n=brr.size();
    int i=0,j=0,k=0;

     vector<int> crr(m+n);


    while(i<m && j<n)
   {   
      if(arr[i]>brr[j])
        {
            crr[k]=brr[j];
            k++;
            j++;

        }
        else
        {
            crr[k]=arr[i];
            i++;
            k++;
        }
    }

    while (i<m)
    {
        crr[k]=arr[i];
        i++;
        k++;
    }

    while (j<m)
    {
        crr[k]=brr[j];
        k++;
        j++;
    }



    for(int ele : crr)
    {
        cout<<ele << " ";
    }

}
