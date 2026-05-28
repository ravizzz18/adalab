#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>

void quicksort(int a[],int l,int h);
int partition(int a[],int l,int h);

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
    quicksort(a,0,n-1);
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


void quicksort(int a[],int l,int h)
{
    int p;
    if(l<h)
    {
        p=partition(a,l,h);
        quicksort(a,l,p-1);
        quicksort(a,p+1,h);
    }
}

int partition(int a[],int l,int h)
{
    int p,i,j,temp;
    p=a[l];
    i=l+1;
    j=h;
    
    while(i<=j)
    {
        while(i<=h && a[i]<=p)
            i++;
        while(a[j]>p)
            j--;
        if(i<j)
        {
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    temp=a[l];
    a[l]=a[j];
    a[j]=temp;
    
    return j;
}