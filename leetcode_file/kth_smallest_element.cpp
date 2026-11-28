 #include<iostream>
 #include<vector>
 using namespace std;

void selectionsort(vector<int>& arr,int k)
{
    int n= arr.size();
    int min;
    int idx ;
    for(int i=0;i<=k-1;i++)
    {
        min=arr[i];
        idx=i;
        for(int j=1+i;j<=n-1;j++)
        {
            if(arr[j]<min)
            {
                min=arr[j];
                idx=j;
            } 
        }
        swap(arr[idx],arr[i]);
    }  


    // for(int ele : arr)
    // {
    //     cout<<ele<<" ";
    // }
    cout<<k<<" is smallest " <<arr[k-1]<<endl;

        
}

int main ()
{
    vector<int> arr={4,2,6,8,0,56,87,12,5,1};
  int k;
  cout<<"enter the value of k for kth smallest no.";
  cin>>k;

    selectionsort(arr,k);
}