#include <stdio.h>
int main() 
{
    int i, sum = 0;
    printf("The first 10 natural numbers are:\n");
    for(i=1;i<=10;i++) 
    {
      printf("%d ",i);
    }
    printf("\n"); 
    printf("The Sum is: ");
    for(i=10;i>=0;i--) 
    {
      sum = sum + i;
    }
    printf("%d ",sum);
    return 0;
}

