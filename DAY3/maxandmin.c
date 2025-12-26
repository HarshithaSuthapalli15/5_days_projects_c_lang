#include<stdio.h>
int main()
{
    int size;
    int arr[100];
    printf("enter the size of array:");
    scanf("%d",&size);

   
    for(int i=0;i<5;i++)
    {
        printf("enter the element at postion :%d",i+1);
        scanf("%d",&arr[i]);
    }
    int max= arr[0];
    int min = arr[0];
    for(int i=0;i<size;i++)
    {
        if(min > arr[i]){
            min=arr[i];
        }
        if(max < arr[i]){
            max = arr[i];
        }

    }
    printf("min:%d max : %d",min,max);

}