#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>

int parent[100];

int find(int i)
{
    while(parent[i])
        i=parent[i];
    return i;
}

int uni(int i,int j)
{
    if(i!=j)
    {
        parent[j]=i;
        return 1;
    }
    return 0;
}

int main()
{
    int n,i,j;
    int a,b,u,v;
    int min,mincost=0;
    int ne=1;
    
    int cost[100][100];
    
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
    
    printf("\nEdges in Minimum Spanning Tree : \n");
    while(ne<n)
    {
        min=999;
        for(i=1;i<=n;i++)
        {
            for(j=1;j<=n;j++)
            {
                if(cost[i][j]<min)
                {
                    min=cost[i][j];
                    a=u=i;
                    b=v=j;
                }
            }
        }
        
        u=find(u);
        v=find(v);
        
        if(uni(u,v))
        {
            printf("%d edge (%d,%d) : %d\n",ne++,a,b,min);
            mincost+=min;
        }
        
        cost[a][b] = cost[b][a]=999;
    }
    printf("Minimum cost : %d",mincost);
    return 0;
}