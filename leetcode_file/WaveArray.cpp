#include<iostream>
#include<vector>

using namespace std;
int main ()
{
   vector<int> arr = {1,2,3,4,5,6};
   
        for(int i = 0;i<arr.size();i+=2)
        {
            if(i!=arr.size()-1)
            swap(arr[i],arr[i+1]);

        }
        for(int ele : arr){
            cout<<ele<<" ";
        }

        

}
