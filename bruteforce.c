#include<stdio.h>
#include<string.h>
#include<time.h>

int main()
{
    char text[100],pattern[100];
    int i,j,n,m,found=0;
    
    clock_t start,end;
    double time_used;
    
    printf("Enter the text : ");
    scanf("%s",&text);
    
    printf("Enter the pattern : ");
    scanf("%s",&pattern);
    
    n=strlen(text);
    m=strlen(pattern);
    
    start=clock();
    
    for(i=0;i<=n-m;i++)
    {
        for(j=0;j<m;j++)
        {
            if(text[i+j] != pattern[j])
                break;
        }
        if(j==m)
        {
            printf("Pattern found at position %d\n",i+1);
            found=1;
        }
    }
    
    end=clock();
    
    time_used=((double)(end-start)/CLOCKS_PER_SEC);
    
    if(found==0)
        printf("Pattern not found\n");
        
    printf("TIme take : %f",time_used);
    return 0;
}