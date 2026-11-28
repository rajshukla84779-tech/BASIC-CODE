 #include<iostream>
 #include<vector>
 using namespace std;

void selectionsort(vector<int>& arr)
{
    int n= arr.size();
    int min;
    int idx ;
    for(int i=0;i<=n-2;i++)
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


    for(int ele : arr)
    {
        cout<<ele<<" ";
    }
    cout<<endl;

        
}

int main ()
{
    vector<int> arr={4,2,4,5,1};
  

    selectionsort(arr);
}