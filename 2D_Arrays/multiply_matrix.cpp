#include<iostream>
using namespace std ;
int main ()
{
 int n ;
 printf("enter length ");
 scanf("%d",&n);
    int arr[n][n],brr[n][n];
     printf("enter element ");
 for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

    printf("enter 2nd element ");
 for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            scanf("%d",&brr[i][j]);
        }
    }
     

     printf("print matrix \n");
    for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    printf("print 2nd matrix \n");
    for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            printf("%d ",brr[i][j]);
        }
        printf("\n");
    }



    int crr[n][n];
    for(int i=0;i<=n-1;i++)
    {
        for(int j=0;j<=n-1;j++)
        {
            crr[i][j]=0;
            for(int k=0;k<=n-1;k++)
            {
                crr[i][j]=crr[i][j]+(arr[i][k]*brr[k][j]);
            }
        }
    }

    printf("print result  matrix \n");
    for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            printf("%d ",crr[i][j]);
        }
        printf("\n");
    }





}