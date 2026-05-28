#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>

int main()
{
    int n,i,j,u,v,count;
    int cost[10][10],dist[10],visited[10];
    int min,start;
    
    printf("Enter the number of vertices : ");
    scanf("%d",&n);
    
    printf("Enter the cost matrix : \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);
            
            if(cost[i][j]==0)
                cost[i][j]=999;
        }
    }
    
    printf("Enter the starting vertex : ");
    scanf("%d",&start);
    
    for(i=0;i<n;i++)
    {
        dist[i]=cost[start][i];
        visited[i]=0;
    }
    
    visited[start]=1;
    dist[start]=0;
    count=1;
    
    while(count<n-1)
    {
        min=999;
        
        for(i=0;i<n;i++)
        {
            if(dist[i]<min && !visited[i])
            {
                min=dist[i];
                u=i;
            }
        }
        
        visited[u]=1;
        
        for(v=0;v<n;v++)
        {
            if(!visited[v] && dist[u]+cost[u][v]<dist[v])
                dist[v]=dist[u]+cost[u][v];
        }
        count++;
    }
    
    printf("\nShortest Path from start vertex : \n");
    for(i=0;i<n;i++)
    {
        if(i!=start)
        {
            printf("Distance to vertex %d : %d\n",i,dist[i]);
        }
    }
    return 0;
    
}