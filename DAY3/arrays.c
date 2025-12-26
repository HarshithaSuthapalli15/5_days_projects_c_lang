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
    for(int i=0;i<size;i++){
        if(arr[i]<0){
            printf("%d",arr[i]);

        }

    }
    printf("\n");
}