#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>

int max(int a, int b)
{
    if(a>b)
        return a;
    else 
        return b;
}

int main()
{
    int n,m,i,j;
    int p[10],w[10],k[10][10];
    
    printf("Enter the number of items : ");
    scanf("%d",&n);
    
    printf("Enter the profit and weights : \n");
    for(i=1;i<=n;i++)
    {
        printf("Enter item %d profit : ",i);
        scanf("%d",&p[i]);
        printf("Enter item %d weight : ",i);
        scanf("%d",&w[i]);
    }
    
    printf("Enter the knapsack weight : ");
    scanf("%d",&m);
    
    for(i=0;i<=n;i++)
    {
        for(j=0;j<=m;j++)
        {
            if(i==0 || j==0)
                k[i][j]=0;
            else if(w[i]<=j)
                k[i][j]=max(p[i]+k[i-1][j-w[i]],k[i-1][j]);
            else 
                k[i][j]=k[i-1][j];
        }
    }
    
    printf("Maximum Profit : %d",k[n][m]);
    return 0;
}