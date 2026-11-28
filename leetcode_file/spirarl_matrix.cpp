// class Solution {
// public:
//     vector<int> spiralOrder(vector<vector<int>>& arr) {
//       int  m= arr.size();
//       int   n=arr[0].size();
//         vector<int>ans;
//         int minr=0,minc=0; // minimum row and column 
//         int maxr=m-1,maxc=n-1;
        
//         while (minr<=maxr && minc<=maxc)
//         {
//             for(int i = minc;i<=maxc;i++)
//             {
//             ans.push_back(arr[minr][i]);
//             }
//             minr++;
//             if(minr>maxr || minc>maxc) break;

//             for(int j=minr;j<=maxr;j++)
//             {
//                 ans.push_back(arr[j][maxc]); 

//             }
//             maxc--;
//          if(minr>maxr || minc>maxc) break;

//             for(int k = maxc;k>=minc;k--)
//             {
//             ans.push_back(arr[maxr][k]);
//             }
//             maxr--;
//            if(minr>maxr || minc>maxc) break;

//             for(int l=maxr;l>=minr;l--)
//             {
//                 ans.push_back(arr[l][minc]);
//             }
//             minc++;

//         //    if(minr>maxr || minc>maxc) break;
//         }
//         return ans;

//     }
// };