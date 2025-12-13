#include <stdio.h>

void SelectionSort(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        int minIndex=i;
        for(int j=i+1;j<+n;j++)
        {
            if(arr[j]<arr[minIndex])
            {
                minIndex=j;
            }
        }
        printf("最小值为:%d，位置%d\n",arr[minIndex],minIndex);
        if(minIndex!=i)
        {
            int temp=arr[i];
            arr[i]=arr[minIndex];
            arr[minIndex]=temp;
        }
    }
}

int main()
{
    int arr[10]={23,5,12,7,31,19,1,8,15,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    SelectionSort(arr,n);
    printf("Sorted array: \n");
    for(int i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}