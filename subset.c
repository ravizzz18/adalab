#include<stdio.h>

int x[10],w[10],n,d;

void subset(int sum,int k)
{
    if(sum==d)
    {
        printf("{");
        for(int i=0;i<k;i++)
        {
            if(x[i]==1)
                printf("%d ",w[i]);
        }
        printf("}\n");
    }
    
    if(k==n||sum>d)
        return;
     
    x[k]=1;
    subset(sum+w[k],k+1);
    x[k]=0;
    subset(sum,k+1);
}

int main()
{
    printf("Enter the number of elements : ");
    scanf("%d",&n);
    
    printf("Enter the elements : \n");
    for(int i=0;i<n;i++)
        scanf("%d",&w[i]);
    
    printf("Enter the sum : ");
    scanf("%d",&d);
    
    printf("The subset are : \n");
    subset(0,0);
}