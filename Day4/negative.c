#include <stdio.h>

int main()
{
    int arr1[3][3] =
    {
        {1, 2, 3},
        {4, -1, 6},
        {7, 8, -8}
    };

    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) 
        {
            if(arr1[i][j] < 0)
             {
                arr1[i][j] = 0;
            }
        }
    }
    for(i = 0; i < 3; i++)
     {
        for(j = 0; j < 3; j++) 
        {
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }
}
