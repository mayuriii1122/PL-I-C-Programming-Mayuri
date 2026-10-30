/* Program 27: Factorial using do-while loop */
#include <stdio.h>

int factorial(int n)
{
    int fact = 1, i = 1;
    if (n == 0)
        return 1;

    do
    {
        fact *= i;
        i++;
    } while (i <= n);

    return fact;
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 12)
        printf("Enter a number between 0 and 12.\n");
    else
        printf("Factorial of %d = %d\n", n, factorial(n));

    return 0;
}
