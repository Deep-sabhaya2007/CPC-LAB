#include <stdio.h>
void main()
{
    char ch='A';
    for (int i = 1; i <=5; i++)
    {
       if (i%2!=0)
       {
        for (int j = 1; j <=i; j++)
        {
            printf("%d",j);
        }
        
       }
       else
       {
        for (int k=1;k<=i;k++ )
        {
            printf("%c",ch);
            ch++;
        }
       }
       printf("\n");
    }
    
}