/*
1
0 1
0 1 0
1 0 1 0
1 0 1 0 1*/

#include <stdio.h>
void main()
{
    int x = 1;
    for (int i = 1; i <= 5; i++)
    {

        for (int j = 1; j <= i; j++)
        {
           if (j%2!=0)
           {
            printf("%d", x);
           }
           else
           {printf(" 0 ");}
            
        }
        printf("\n");
    }
}