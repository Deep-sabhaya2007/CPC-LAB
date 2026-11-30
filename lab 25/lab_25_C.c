// Calculate the sum of n numbers entered by the user using calloc().
// Calculate the sum of n numbers entered by the user using malloc().
#include <stdio.h>
#include <stdlib.h>
void main()
{
    int *iptr, n,sum=0;
    printf("Enter the number n: ");
    scanf("%d", &n);
    iptr =  (int *)calloc(n, sizeof(int));

    for (int i = 1; i <= n; i++)
    {
        printf("Number %d=",i);
        scanf("%d",&iptr[i]);
        sum = sum+iptr[i];
    }
    printf("Sum = %d",sum);
    
    free(iptr);
}