#include<stdio.h>
int main()
{
    int sum,i,n;;
    int arr[100];
    printf("enter the elements : ");
    scanf("%d",&n);

   
    for(int i=0;i<n;i++)
    {
        printf("enter the element at postion %d:",i+1);
        scanf("%d",&arr[i]);
        sum += arr[i];
    }
    printf("sum of elements : %d\n",sum);

}