 #include<iostream>
 #include<vector>
 using namespace std;

void bubbleSort(vector<int>& arr)
{
    int n= arr.size();
    int max;
    int idx ;
    int j;
    for(int i=1;i<=n-1;i++)
    {
        max = arr[n-i];
        idx = n-i;
        for( j=0;j<=n-i;j++)
        {
            if(arr[j]>max)
            {
                max=arr[j];
                idx=j;
            } 
        }
        swap(arr[idx],arr[j-1]);
    }  


    for(int ele : arr)
    {
        cout<<ele<<" ";
    }
    cout<<endl;

        
}

int main ()
{
    vector<int> arr={-3,1,2,-5,4,0};
  

    bubbleSort(arr);
}