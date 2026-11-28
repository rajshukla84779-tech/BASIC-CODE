#include<iostream>
#include<vector>
using namespace std ;
int main ()
{
    vector<int> arr ={10,20,40,70,90,100,190,200};
    vector<int> brr ={15,50,60,80,201};
  
    int n = arr.size(),m=brr.size();
      int  i=n-1,j=m-1,k=(m+n)-1;
   vector<int> crr(m+n);
    while(i>=0 && j>=0)
    {
        if(arr[i]>brr[j])
        {
            crr[k]=arr[i];
            k--;
            i--;
        }
        else
        {
            crr[k]=brr[j];
            k--;
            j--;
        }
    }

    while(i>=0)
    {
        crr[k]=arr[i];
            k--;
            i--;
    }

     while(j>=0)
    {
        crr[k]=brr[j];
           
            j--;
    }
      for(int ele : crr)
    {
        cout<<ele<<" ";
    }




}
