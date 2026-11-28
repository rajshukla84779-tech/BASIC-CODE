//         1
//       1 2
//     1 2 3
//   1 2 3 4
// 1 2 3 4 5 
//program


#include<iostream>
using namespace std ;
int main() {
    int n;
    cout<<"Enter no. of lines : ";
    cin>>n;
    // pattern printing 
    for (int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
         if((i+j)<=n) cout<<"  ";
         else cout<<(i+j)-n<<" ";
        }
        cout<<endl;
    }
}