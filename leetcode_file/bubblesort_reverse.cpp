 #include<iostream>
 #include<vector>
 using namespace std;

void bubbleSort(vector<int>& arr)
{
        
        int n=arr.size();
        int swap ;
           int totalswap=0;
        for(int i=0;i<=n-2;i++)
        {
            swap =0;
         
            for(int j=0;j<=n-2-i;j++)
            {
                if(arr[j]<arr[j+1])
                // swap 
                {
                    int temp=arr[j+1];
                     arr[j+1]=arr[j];
                    arr[j]=temp;
                    swap++;
                    totalswap++;
                }
               
            }
            if(swap==0) break;
        }
        for(int ele : arr)
        {
            cout<<ele<<" ";
        }
        cout<<endl;
        cout<<totalswap;
        
}

int main ()
{
    vector<int> arr={4,2,4,5,1};
  

    bubbleSort(arr);
}