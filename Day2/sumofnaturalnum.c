#include<stdio.h>


int main()
{
    int num;
    printf("entert the num:");
    scanf("%d ",num);

    int sum = 0;

    for(int i=1;i<=num;i++)
    {
    sum=sum+1;
    }
    printf("sum of natural numbers :%d",sum);


    
}