/* Program 26: Factorial using while loop */
#include <stdio.h>

int factorial(int n)
{
    int fact = 1, i = 1;
    while (i <= n)
    {
        fact *= i;
        i++;
    }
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
