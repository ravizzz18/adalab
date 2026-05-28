#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>

int cost[10][10],indegree[10],visited[10],n;

void topo()
{
    int i,j,k;
    for(k=0;k<n;k++)
    {
        for(i=0;i<n;i++)
        {
            if(indegree[i]==0 && !visited[i])
            {
                printf("%d ",i);
                visited[i]=1;
                for(j=0;j<n;j++)
               {
                    if(cost[i][j]==1)
                        indegree[j]--;
                }
            }
        }
    }
}

int main()
{
    int i,j;
    
    printf("Enter the number of vertices : ");
    scanf("%d",&n);
    
    printf("Enter the adjacent cost matrix : \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);
        }
    }
    
    for(i=0;i<n;i++)
    {
        indegree[i]=0;
        for(j=0;j<n;j++)
        {
            indegree[i]+=cost[j][i];
        }
    }
    
    printf("Topological Sort Order : \n");
    topo();
    return 0;
}