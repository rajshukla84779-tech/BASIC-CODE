#include<iostream>
using namespace std ;
int main (){
    cout<<"Enter cost price ";
    float cp,sp;
    cin>>cp;
     cout<<"Enter selling price ";
     cin>>sp;
     if(sp>cp)
     {
        cout<<"profit "<<" "<<sp-cp;

     }
     else if (sp==cp)
     {
        cout<<"No profit or loss ";
     }
     else 
     cout<< "Loss "<<cp-sp;
}