#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int cmp(const void* a,const void* b)
{
    return (*(int*)b)-(*(int*)a);
}

int main() 
{   int a[5]={5,2,3,1,4};
    int n=sizeof(a)/sizeof(a[0]);

    qsort(a,n,sizeof(a[0]),cmp);
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}