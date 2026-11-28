#include<iostream>
#include<vector>
using namespace std ;
int main ()
{
    vector<int> arr ={5,9};
    vector<int> brr ={1};
   
    int n = arr.size();
    int m = brr.size();
    cout<<n<<" "<<m<<endl;
    int i  =0,j=0,k=0;
       

     vector<int> crr(m+n) ;
    
    while(i<=n && j<=m)
    {
        if(arr[i]<brr[j])
        {
            crr[k]=arr[i];
            i++;
            k++;
        }
        else 
        {
            crr[k]=brr[j];
            j++;
            k++;
        }

    }
    while(j<m)
    {
        crr[k]=brr[j];
        j++;
        k++;
    }
    while(i<n)
        {
            crr[k]=arr[i];
            i++;
            k++;
        }
     

    for(int ele : crr){
        cout<<ele<<" ";
    }
}