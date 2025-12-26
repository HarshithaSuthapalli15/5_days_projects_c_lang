#include<stdio.h>
#include<limits.h>
#include<float.h>

int main(){
   int num = 100;
   printf("the integer value :%d\n",num);
   printf("min:%d\n",INT_MIN);
   printf("mix:%d\n",INT_MAX);

   float a=12.444;
   printf("the float value :%f\n",a);
   printf("min:%d\n",FLT_MIN);
   printf("mix:%d\n",FLT_MAX);
    
   double  b = 14900000;
   printf("the double value :%f\n",b);
   printf("min:%d\n",DBL_MIN);
   printf("mix:%d\n",DBL_MAX);

   char c = 'A';
   printf("the char value:%f\n",c);
   printf("min:%d\n",CHAR_MIN);
   printf("mix:%d\n",CHAR_MAX);
   
   return 0;
}