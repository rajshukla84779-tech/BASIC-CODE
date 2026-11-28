#include<iostream>
#include<vector>
using namespace std;
int main ()
{
   vector<int> arr(5,-5); // index 0 to 4 with default -5
    int n=arr.size();
    cout<<"array size "<<n<<endl;


   for(int i=0;i<arr.size();i++)
   {
    cout<<arr[i]<<" ";
   }
   cout<<endl ;


   arr.push_back(5);  // yha array ki size change ho gyi  adds in last 
   arr.push_back(36);  //   adds in last 
 
   arr.pop_back(); //remove last element
   
      for(int i=0;i<arr.size();i++)
   {
    cout<<arr[i]<<" ";
   }
cout<<endl ;

    cout<<arr.size()<<endl;

//    vector<int> brr(5,56); // index 0 to 4 with default 56

//    for(int i=0;i<=4;i++)
//    {
//     cout<<brr[i]<<" ";
//    }
   
}
  

