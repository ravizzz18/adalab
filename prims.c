#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>

int main()
{
    int n,i,j;
    int a,b,u,v;
    int min,mincost=0;
    int ne=1;
    
    int cost[100][100];
    int visited[100]={0};
    
    printf("Enter the number of vertices : ");
    scanf("%d",&n);
    
    printf("Enter the adjacent cost matrix : \n");
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            scanf("%d",&cost[i][j]);
            
            if(cost[i][j]==0)
                cost[i][j]=999;
        }
    }
    
    visited[1]=1;
    
    printf("\nEdges in Minimum Spanning Tree : \n");
    while(ne<n)
    {
        min=999;
        for(i=1;i<=n;i++)
        {
            if(visited[i]!=0)
            {
                for(j=1;j<=n;j++)
                {
                    if(visited[j]==0 && cost[i][j]<min)
                    {
                        min=cost[i][j];
                        a=u=i;
                        b=v=j;
                    }
                }
            }
        }
        
        printf("%d edge (%d,%d) : %d\n",ne++,a,b,min);
        mincost+=min;
        
        visited[b]=1;
        cost[a][b]=cost[b][a]=999;
    }
    
    printf("Minimum cost : %d\n",mincost);
    return 0;
}