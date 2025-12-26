#include<stdio.h>
int main(){
    double num,sum=0;
    do
    {


        printf("enetr the num");
        scanf("%d ",&num);
        sum+=num;
    }
    while(num!=0.0)
    printf("result:%d",sum);
}