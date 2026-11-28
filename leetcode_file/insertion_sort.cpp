 #include<iostream>
 #include<vector>
 using namespace std;

void insertionsort (vector<int>& arr)
{
    int n= arr.size();
    for(int i=1;i<=n-1;i++)
    {
        int j=i;
        while(arr[j]<arr[j-1] &&j!=0)
        {
                swap(arr[j],arr[j-1]);
                j--;
        }

    }
    for(int ele : arr)
    {
        cout<<ele<<" ";
    }
        
}

int main ()
{
    vector<int> arr={4,1,7,3,9,2,0};
  

   insertionsort(arr);
}