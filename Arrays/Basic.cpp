#include<iostream>


using namespace std ;
int main ()
{
    int marks[]={74,45,96,56,53,78,56};
    
    cout<<sizeof(marks)<<endl;  // int ka total byte  4*length of array
    cout<<"lenth : "<<sizeof(marks)/4<<endl; // aaray ki length nikalne ke liye 

    cout<<marks<<endl;//print the address at 0th index

    cout<<marks[2]<<endl;  
    marks[2]=99;           // change the value 
    cout<<marks[2]<<endl;
    cout<<&marks[0]<<endl;
    cout<<&marks[1]<<endl;
    cout<<&marks[2]<<endl;
    cout<<marks[4]<<endl;


}