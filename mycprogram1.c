//C program to print the least sum that is generated to reach the array 2,n index from 0,0 index
#include <stdio.h>

int main() {
    int n;
    printf("Enter length\n");
    scanf("%d",&n);
    int ar[2][n];
    printf("Enter elements\n");
    for(int i=0;i<2;i++)
    {
        for(int j =0;j<n;j++)
        {
            scanf("%d",&ar[i][j]);
        }
    }
    for(int i=0;i<2;i++)
    {
        for(int j =0;j<n;j++)
        {
            printf("%d",ar[i][j]);
        }
        printf("\n");
    }
    int min=0;
    int s=0;
    int r=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(j==i)
            {
                s+=ar[r][j];
                r=1;
            }
            s+=ar[r][j];
        }
        r=0;
        if(i==0)
        {
            min=s;
        }
        if(min>s)
        {
            min=s;
        }
        s=0;
    }
    printf("min=%d",min);
    return 0;
}