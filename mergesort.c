#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>

void mergesort(int a[],int l,int h);
void merge(int a[],int l,int m,int h);

int main()
{
    int *a,n;
    clock_t start,end;
    double time_taken;
    
    printf("Enter the number of elements : ");
    scanf("%d",&n);
    
    a=(int*)malloc(n*sizeof(int));
    
    srand(time(0));
    for(int i=0;i<n;i++)
    {
        a[i]=rand()%10000;
    }
    
    start=clock();
    mergesort(a,0,n-1);
    end=clock();
    
    time_taken=((double)(end-start)/CLOCKS_PER_SEC);
    
    printf("Sorted elements are : ");
    for(int i=0;i<n;i++)
        printf("%d ",a[i]);
    printf("\n");
        
    printf("Time taken for sorting %d elements : %f",n,time_taken);
    free(a);
    return 0;
}


void mergesort(int a[],int l,int h)
{
    int m;
    if(l<h)
    {
        m=(l+h)/2;
        mergesort(a,l,m);
        mergesort(a,m+1,h);
        merge(a,l,m,h);
    }
}

void merge(int a[],int l,int m,int h)
{
    int i,j,k;
    int temp[100000];
    i=l;
    j=m+1;
    k=l;
    
    while(i<=m && j<=h)
    {
        if(a[i]<a[j])
            temp[k++]=a[i++];
        else
            temp[k++]=a[j++];
    }
    while(i<=m)
        temp[k++]=a[i++];
    while(j<=h)
        temp[k++]=a[j++];
        
    for(i=l;i<=h;i++)
        a[i]=temp[i];

}