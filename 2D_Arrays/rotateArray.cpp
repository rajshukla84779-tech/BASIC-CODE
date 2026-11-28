#include<iostream>
using namespace std ;
int main ()
{
 int n ;
 printf("enter length ");
 scanf("%d",&n);
    int arr[n][n];
     printf("enter element ");
 for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            scanf("%d",&arr[i][j]);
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

    for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=i;j++)
        {
            swap(arr[i][j],arr[j][i]);
        }
    }
    printf("print transpose \n");
    for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    int min=0,max=n-1;
    while(min<max)
    {
        for(int i=0;i<=n-1;i++)
        {
            swap(arr[i][min],arr[i][max]);
        }
    min++;
    max--;
}


 printf("print rotate  \n");
    for(int i=0;i<=n-1;i++)
    {
        for (int j=0;j<=n-1;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }


}
