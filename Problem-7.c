#include <stdio.h>
int main()
{
    int num, i = 1, count = 0, sum = 0;

    printf("Input number of terms: ");
    scanf("%d", &num);

    printf("The odd numbers are:");

    while(count < num)
    {
        printf("%d ", i);
        sum += i;
        i += 2;
        count++;
    }

    printf("\nThe Sum of odd Natural Numbers up to %d terms is: %d\n", num, sum);

    return 0;
}
