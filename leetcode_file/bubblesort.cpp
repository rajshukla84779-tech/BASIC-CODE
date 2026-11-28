// class Solution {
//   public:
//     void bubbleSort(vector<int>& arr) {
        
//         int n=arr.size();
//         int swap ;
//         for(int i=0;i<=n-2;i++)
//         {
//             swap =0;
//             for(int j=0;j<=n-2-i;j++)
//             {
//                 if(arr[j]>arr[j+1])
//                 // swap 
//                 {
//                     int temp=arr[j];
//                      arr[j]=arr[j+1];
//                     arr[j+1]=temp;
//                     swap++;
                    
//                 }
               
//             }
//             if(swap==0) break;
//         }
        
//     }
// };