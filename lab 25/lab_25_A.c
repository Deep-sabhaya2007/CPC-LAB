// Allocate and de-allocate memory for int, char and float variable at run time.
#include <stdio.h>
#include <stdlib.h>
void main()
{
    int *iptr;
    char *cptr;
    float *fptr;
    iptr = (int *)malloc(sizeof(int));
    cptr = (char *)malloc(sizeof(char));
    fptr = (float *)malloc(sizeof(float));

    printf("Enter an integer: ");
    scanf("%d", iptr);

    printf("Enter an character: ");
    scanf(" %c", cptr);

    printf("Enter an float value: ");
    scanf("%f", fptr);

    printf("\ninteger value: %d", *iptr);
    printf("\ncharacter value: %c", *cptr);
    printf("\nfloat  value: %f", *fptr);

    free(iptr);
    free(cptr);
    free(fptr);
}