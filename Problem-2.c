#include <stdio.h>
int main() 
{
    printf("Numbers from 0 to 10:\n");
    for(int i=1;i<=10;i++) 
    {
      printf("%d ",i);
    }
    printf("\n"); 
    printf("Numbers from 10 to 0:\n");
    for(int i=10;i>=0;i--) 
    {
      printf("%d ",i);
    }
    return 0;
}

