#include<iostream>
#include<vector>
using namespace std ;
int main() 
    {
        vector<int> arr = {1,2,0};
        int n = arr.size();
        int m =n+1;
        vector<int> ans(m,0);
        int str;
        for(int i =0;i<n;i++)
        {
            if(arr[i]<n+1)
            {
               str= arr[i];
                ans[str]=1;
             }
        }
        for(int i =1;i<=m;i++)
        {
            if(ans[i]==0) 
            {cout<<i << " "<<endl;
            return i;         }            
        }
        return 0;
    }
